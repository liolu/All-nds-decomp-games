#include "m2c.h"
#include "ov113_state.h"

s32 Title_UpdateSubScreenMain();
s32 Title_UpdateSubScreenSecond();

void Title_UpdateSubScreenByMode(void) {
    u32 menuMode;

    menuMode = ((u32) sTitleWork.bits_410) >> 0x10;
    switch (menuMode) {                              /* irregular */
        case 1:
            Title_UpdateSubScreenMain();
            return;
        case 2:
            Title_UpdateSubScreenSecond();
            return;
    }
}
