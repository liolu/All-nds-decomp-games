#include "m2c.h"
#include "ov112_state.h"

s32 MIi_CpuClearFast(s32, s32, s32);
s32 MIi_CpuCopy16(s32, s32, s32);
s32 G2_GetBG0ScrPtr();
s32 G2_GetBG1ScrPtr();
s32 Sally_RebuildItemList(s32);

extern SallyWork sSallyWork;
extern u8 sSallyList[];

void Sally_OpenItemListView(void) {
    s32 i;
    u8 *p;

    MIi_CpuCopy16(sSallyWork.screenBuffer1, G2_GetBG1ScrPtr(), 0x800);
    MIi_CpuClearFast(0, G2_GetBG0ScrPtr(), 0x800);
    *(u32 *) 0x04000010    = 0;
    sSallyWork.sortMode    = 0;
    sSallyWork.itemTab     = 0;
    sSallyWork.backPressed = 0;
    p                      = sSallyList;
    i                      = 0;
    do {
        i += 1;
        p[0xD38] = 0;
        p += 1;
    } while (i < 6);
    Sally_RebuildItemList(3);
}