#include "m2c.h"
void Option_DrawSubByPage(void);
void Option_DrawMainByPage(void);
extern u32 data_ov115_020e3de0[];
s32 Option_RedrawDuringSave(void) {

    data_ov115_020e3de0[0x327] &= ~0x40000;
    data_ov115_020e3de0[0x327] &= ~0x20000;
    data_ov115_020e3de0[0x327] |= 0x200000;
    Option_DrawMainByPage();
    Option_DrawSubByPage();
    return 1;
}
