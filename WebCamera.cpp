#include "WebCamera.h"
#include <iostream>

WebCamera::WebCamera() : brand("NoBrand"), resolution(720) {}

WebCamera::WebCamera(string brand, int resolution)
    : brand(brand), resolution(resolution) {
}

void WebCamera::show() const {
    cout << "WebCamera: " << brand << ", " << resolution << "p" << endl;
}
