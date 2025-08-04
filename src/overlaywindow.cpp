#include "QtWidgets/qapplication.h"
#include "../include/xoverlaywindow.hpp"

XOverlayWindow::XOverlayWindow(XPACKER_WORD width, 
							   XPACKER_WORD height, 
							   XPACKER_WORD posX, 
							   XPACKER_WORD posY,
								QApplication &App)
{
	app = &App;
	window = new QWidget();
	mainLayout = new QVBoxLayout();

	window->setLayout(mainLayout);
	window->resize(width, height);

	Qt::WindowFlags flags = Qt::WindowType::Window | 
		Qt::WindowType::FramelessWindowHint | 
		Qt::WindowType::WindowTransparentForInput | 
		Qt::WindowType::WindowStaysOnTopHint;

	window->setWindowFlags(flags);
	window->move(posX, posY);
}

void XOverlayWindow::setTitle(const char* title)
{
	window->setWindowTitle(
		QApplication::translate("OverlayWindow", title)
	);
}

void XOverlayWindow::show()
{
	window->show();
}
