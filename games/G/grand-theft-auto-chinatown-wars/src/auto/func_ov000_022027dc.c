/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020abe24();    /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_ov000_02216eac;

void func_ov000_022027dc(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 1);
    func_02001c34(spC, sp8, sp4, sp0);
    func_020a6e68(sp18, arg0 + 0x1C, spC);
    func_020abe24(arg0 + 0x2C, sp18, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216eac));
}
