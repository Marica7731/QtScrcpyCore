#ifndef SCREENSHOTOPTIONS_H
#define SCREENSHOTOPTIONS_H

#include <QString>

namespace qsc {

struct ScreenshotOptions {
    int maxSide = 0;          // 长边限制（像素），0 = 保持设备原生分辨率
    QString format = "png";   // 保存格式："png" 或 "jpg"
    int quality = 90;         // JPEG 质量 1-100，PNG 时忽略
};

// 全局截图选项：UI 层设置后立即生效，不依赖设备重连
void setScreenshotOptions(const ScreenshotOptions &options);
ScreenshotOptions screenshotOptions();

}
#endif // SCREENSHOTOPTIONS_H
