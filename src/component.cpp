#include <SDK/foobar2000.h>
#include <columns_ui-sdk/ui_extension.h>

#define MP_STR_HELPER(x) #x
#define MP_STR(x) MP_STR_HELPER(x)

DECLARE_COMPONENT_VERSION("现代播放列表", "1.0.5",
    "现代播放列表 v1.0.5\n"
    "作者：jame25（汉化：alwaysbeta）\n\n"
    "一款可自定义的播放列表管理器，支持标签、搜索、拖放、评分及封面显示。兼容 Default UI 与 Columns UI。\n\n"
    "foobar2000 SDK: " MP_STR(FOOBAR2000_SDK_VERSION) "\n"
    "Columns UI SDK: " UI_EXTENSION_VERSION);
VALIDATE_COMPONENT_FILENAME("foo_modernplaylist.dll");
