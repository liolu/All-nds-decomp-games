/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();                 /* extern */
M2C_UNK func_02001ff8();                   /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020ac7d0();            /* extern */
M2C_UNK func_020acedc();                 /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov099_0222551c(); /* extern */
M2C_UNK func_ov099_022255f4();             /* extern */
extern M2C_UNK data_ov099_022281f8;

s32 func_ov099_02225484(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[3];
    s32 sp0[3];

    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        return 0;
    }
    func_02001ff8(spC);
    if (func_ov099_0222551c(arg0 + 0x1C, 0xE, spC, arg2) == 0) {
        return 0;
    }
    func_02001c54(arg0 + 0x40, arg1);
    M2C_FIELD(arg0, s32 *, 0x4C) = arg3;
    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    func_020acedc(arg0 + 0x1C, 0xE);
    M2C_FIELD(arg0, s8 *, 0x68) = 1;
    M2C_FIELD(arg0, s8 *, 0x69) = 0;
    func_020aa758(sp0, arg0 + 0x24);
    func_ov099_022255f4(sp0);
    func_020aa800(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov099_022281f8));
    return 1;
}
