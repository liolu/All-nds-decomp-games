#include "m2c.h"
void Option_DrawSubByPage(void);
void Option_DrawMainByPage(void);
extern u32 sOptionConfig[];
s32 Option_RedrawDuringSave(void) {

    sOptionConfig[0x327] &= ~0x40000;
    sOptionConfig[0x327] &= ~0x20000;
    sOptionConfig[0x327] |= 0x200000;
    Option_DrawMainByPage();
    Option_DrawSubByPage();
    return 1;
}
