#include <SDK/foobar2000.h>
#include <columns_ui-sdk/ui_extension.h>
#define MP_STRINGIFY_(x) #x
#define MP_STRINGIFY(x) MP_STRINGIFY_(x)
DECLARE_COMPONENT_VERSION("现代播放列表", "1.0.3",
    "一款可自定义的播放列表管理器，支持标签、搜索、拖放、评分及封面显示。兼容 Default UI 与 Columns UI。\n"
    "Foobar2000 SDK " MP_STRINGIFY(FOOBAR2000_SDK_VERSION) "\n"
    "Columns UI SDK " UI_EXTENSION_VERSION "\n"
    __TIME__ " " __DATE__);
VALIDATE_COMPONENT_FILENAME("foo_modernplaylist.dll");
