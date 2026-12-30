#include "m2c.h"
#include "ov112_state.h"

extern SallyWork sSallyWork;
extern u8 sSallyList[];

void *G2_GetBG1ScrPtr(void);
void MIi_CpuCopy16(void *src, void *dst, s32 size);
s32 Sally_RebuildItemList(s32);

void Sally_ReloadItemListView(void) {
    void *dst;
    s32 i;
    u8 *p;

    dst = G2_GetBG1ScrPtr();
    MIi_CpuCopy16(sSallyWork.screenBuffer1, dst, 0x800);
    *(volatile u32 *) 0x04000010 = 0;
    i                            = 0;
    p                            = sSallyList;
    do {
        i += 1;
        p[0xD38] = 0;
        p += 1;
    } while (i < 6);
    sSallyWork.sortMode = 0;
    Sally_RebuildItemList(3);
}