/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bf39c();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov094_022262e8;

void func_ov094_02224100(void *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02002008(sp0, 0);
    func_02001970(sp8, 0xFFBC7C29);
    func_02001970(sp4, 0xFFC7235D);
    func_02001c34(spC, sp8, sp4, sp0);
    func_020bf39c(&data_021ebfe9, spC, 1);
    M2C_FIELD(arg0, s32 *, 0x3A4) = (s32) (M2C_FIELD(arg0, s32 *, 0x3A4) + 1);
    M2C_FIELD(arg0, s32 *, 0x3A8) = (s32) (M2C_FIELD(arg0, s32 *, 0x3A8) + 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov094_022262e8));
}
