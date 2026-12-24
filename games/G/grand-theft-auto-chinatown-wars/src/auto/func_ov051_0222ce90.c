/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020adc70();        /* extern */
M2C_UNK func_020adc80();        /* extern */
M2C_UNK func_020adc90();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222e310;
extern M2C_UNK data_ov051_0222e318;
extern M2C_UNK data_ov051_0222e320;
extern M2C_UNK data_ov051_0222e328;
extern M2C_UNK data_ov051_0222e330;

void func_ov051_0222ce90(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x58) != 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov051_0222e330));
        func_020a77b0(arg0 + 0x58, sp20);
        func_02002a58(sp20);
    }
    if (func_020a74d8(&data_021ec67c) != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov051_0222e328));
        func_020adc90(&data_021ec67c, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222e320));
        func_020adc80(&data_021ec67c, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov051_0222e318));
        func_020adc70(&data_021ec67c, sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e310));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
