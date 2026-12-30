#include "m2c.h"
#include "ov115_state.h"

extern OptionWork sOptionWork;

s32 Option_IsPageTabActive(s32 tabPage) {
    u32 page;

    page = sOptionWork.mode;
    if (page == 0x20) {
        if ((page == tabPage) || ((u32) (tabPage - 1) <= 1U)) {
            return 1;
        }
        return 0;
    }
    if (((u32) (page - 1) <= 1U) && (tabPage == 1)) {
        return 1;
    }
    if (page == tabPage) {
        return 1;
    }
    return 0;
}
