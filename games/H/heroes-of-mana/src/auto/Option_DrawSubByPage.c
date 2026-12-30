#include "m2c.h"
#include "ov115_state.h"

s32 Option_DrawSaveDetailScreen();
s32 Option_ClearSubForObjectives();
s32 Option_ClearSubForEvents();
s32 Option_ClearSubForConfig();
extern OptionWork sOptionWork;

void Option_DrawSubByPage(void) {
    u32 page;

    page = sOptionWork.mode;
    switch (page) {                              /* irregular */
        case 0x1:
        case 0x2:
        /* fallthrough */
        case 0x80:
        case 0x20:
            Option_DrawSaveDetailScreen();
            return;
        case 0x4:
            Option_ClearSubForConfig();
            return;
        case 0x18:
            Option_ClearSubForObjectives();
            return;
        case 0x40:
            Option_ClearSubForEvents();
            return;
    }
}
