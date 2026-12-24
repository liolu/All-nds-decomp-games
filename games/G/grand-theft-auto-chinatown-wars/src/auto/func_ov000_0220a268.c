/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
s32 func_02016c9c();            /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b2308();                             /* extern */
M2C_UNK func_020b230c();              /* extern */
M2C_UNK func_020b231c();   /* extern */
extern M2C_UNK data_ov000_022169ec;
extern M2C_UNK data_ov000_0221afc8;

void func_ov000_0220a268(void *arg0, s32 arg1, s32 arg2) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0xA4) = arg2;
    M2C_FIELD(arg0, s8 *, 0xB4)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA9)  = 0;
    if (func_020b2308(arg1) == 2) {
        func_02002008(sp0, 0);
        func_02002008(sp4, 0);
        func_02002008(sp8, 0);
        func_02001c34(sp18, sp8, sp4, sp0);
        func_020b230c(sp24, arg1);
        if (func_02016c9c(sp24, sp18) != 0) {
            func_020b230c(spC, arg1);
            func_020b231c(&data_ov000_0221afc8, spC, 0);
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_022169ec));
}
