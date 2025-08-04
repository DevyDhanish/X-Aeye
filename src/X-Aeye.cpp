#include "../include/X-Aeye.hpp"
#include "../include/xoverlaywindow.hpp"

int app_main(int argc, char **argv)
{
	QApplication app(argc, argv);

	XOverlayWindow* overlayWindow = new XOverlayWindow(800, 600, 0, 0, app);
	overlayWindow->show();

	return app.exec();
}
