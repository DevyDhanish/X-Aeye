#pragma once

#include "util/util.hpp"

class XWindow
{
public:
	XWindow() = default;
	~XWindow() = default;
	virtual void setTitle(const char* title) = 0;
	virtual void show() = 0;
private:
		XPACKER_DISABLE_DEFAULT_CONSTRUCTORS(XWindow)
		XPACKER_DISABLE_NEW_DELETE_ARRAY(XWindow)
};