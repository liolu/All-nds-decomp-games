#include "m2c.h"
#include "ov113_state.h"

s32 MIi_CpuClear16(s32, s32, s32);
s32 MIi_CpuCopy16(s32, s32, s32);
s32 G2_GetBG1ScrPtr();

void Title_InitBg1ByMode(void) {
    u32 menuMode;

    menuMode = ((u32) sTitleWork.bits_410) >> 0x10;
    switch (menuMode) {                              /* irregular */
        case 1:
            MIi_CpuClear16(0, G2_GetBG1ScrPtr(), 0x800);
            return;
        case 2:
            MIi_CpuCopy16(sTitleWork.screenBuffer3, G2_GetBG1ScrPtr(), 0x800);
            return;
    }
}
