/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a75d0();              /* extern */
M2C_UNK func_020a75f0();              /* extern */
M2C_UNK func_020aca90();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_020be358(); /* extern */
M2C_UNK func_ov055_02224f40();                   /* extern */
s32 func_ov055_02225444();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222cb40;
extern M2C_UNK data_ov055_0222cb48;

void func_ov055_02224f7c(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_ov055_02225444(arg0) != 0) {
        func_020b400c(sp14, &data_021ec67c);
        func_020aca90(arg0 + 0x1C, sp14, 0x60100000);
        func_020a2660(sp14);
        func_02002008(sp10, 0xA);
        func_020a6cf8(sp1C, arg0 + 0x1C);
        if (func_020be358(&data_021ebfe9, sp1C, sp10, 0) == 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov055_0222cb48));
            func_020a75d0(arg0 + 0x1C, sp8);
            func_02002a58(sp8);
            func_ov055_02224f40(arg0);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222cb40));
        func_020a75f0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
