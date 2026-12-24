/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();               /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov012_02224580;

void func_ov012_02221298(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ac720(arg0 + 0x1C, arg0 + 0x40, 0x100000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov012_02224580));
        func_02002008(sp8, 0xA);
        func_020a7674(&data_021ec67c, arg0 + 0x40, sp8, sp0);
        func_02002a58(sp0);
    }
}
