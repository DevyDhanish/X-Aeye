#pragma once

#include "xwindow.hpp"
#include "QtWidgets/qapplication.h"
#include "QtWidgets/qwidget.h"
#include "QtWidgets/qboxlayout.h"


class XOverlayWindow final : protected XWindow
{
public:
	XOverlayWindow() = delete;
	XOverlayWindow(XPACKER_WORD width, 
		XPACKER_WORD height, 
		XPACKER_WORD posX, 
		XPACKER_WORD posY,
		QApplication &App);

	void setTitle(const char* title) override;
	void show() override;
private:
	QWidget *window;
	QApplication *app;
	QVBoxLayout* mainLayout;
};