#include <QMutex>
#include <QMutexLocker>

#include "screenshotoptions.h"

namespace qsc {

static QMutex g_screenshotOptionsMutex;
static ScreenshotOptions g_screenshotOptions;

void setScreenshotOptions(const ScreenshotOptions &options)
{
    QMutexLocker locker(&g_screenshotOptionsMutex);
    g_screenshotOptions = options;
}

ScreenshotOptions screenshotOptions()
{
    QMutexLocker locker(&g_screenshotOptionsMutex);
    return g_screenshotOptions;
}

}
