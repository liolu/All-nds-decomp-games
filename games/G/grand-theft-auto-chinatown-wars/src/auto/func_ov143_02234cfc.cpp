/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_0205d7c8(...);
void func_0201f020(...);
void func_02052f64(...);
void func_020545e8(...);
s32 func_02008758(...);
void func_020086e4(...);
void func_02061cfc(...);
void func_020623ac(...);
void func_02062340(...);
s32 func_02004b6c(...);
s32 func_02004b54(...);
void func_0205ca48(...);
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_027e028c;
extern M2C_UNK data_ov143_02235008;
extern M2C_UNK data_ov143_0223501c;
extern M2C_UNK func_ov143_02234e88;
extern M2C_UNK func_ov143_02234f00;

void func_ov143_02234cfc(s32 arg0) {
    s8 *base_0;
    M2C_UNK saved_reg_r5;
    M2C_UNK saved_reg_r6;
    M2C_UNK *var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r5 = (s32) (saved_reg_r5);
    var_r6 = (s32) (saved_reg_r6);
    if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
        func_0205d7c8(&data_021e1ae8);
    }
    func_0201f020(&data_027e028c, 1, 1);
    func_02052f64(&data_021e1a3c, 1);
    func_020545e8(arg0);
    func_02008758(&data_02178a30, 1, 1, &data_ov143_02235008, &data_ov143_0223501c, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 1, 1, 1);
    if (M2C_FIELD(&data_02178a20, u8 *, 0xF) == 0) {
        func_02061cfc(&data_021e1a48, 0);
        func_020623ac(&data_021e1a48, 0);
        func_02062340(&data_021e1a48, 0);
    }
    var_r4 = (M2C_UNK *) (NULL);
    switch (M2C_FIELD(&data_02178100, u32 *, 0x38)) {
        case 5:
        case 6:
        case 7:
        case 11:
            var_r5 = (s32) (0);
            var_r4 = (M2C_UNK *) (&func_ov143_02234e88);
            var_r6 = (s32) (func_02004b54(func_02004b6c(), 0x1B4));
            break;
        case 8:
            if (M2C_FIELD(&data_02178a20, u8 *, 0xF) != 0) {
                var_r5 = (s32) (0);
                var_r6 = (s32) (func_02004b54(func_02004b6c(), 0x1B5));
                var_r4 = (M2C_UNK *) (&func_ov143_02234e88);
            } else {
                var_r5 = (s32) (1);
                var_r4 = (M2C_UNK *) (&func_ov143_02234f00);
                var_r6 = (s32) (func_02004b54(func_02004b6c(), 0x1C3));
            }
            break;
        case 9:
            var_r5 = (s32) (0);
            var_r4 = (M2C_UNK *) (&func_ov143_02234e88);
            var_r6 = (s32) (func_02004b54(func_02004b6c(), 0x1B6));
            break;
        case 10:
            var_r5 = (s32) (0);
            var_r4 = (M2C_UNK *) (&func_ov143_02234e88);
            var_r6 = (s32) (func_02004b54(func_02004b6c(), 0x1B7));
            break;
    }
    func_0205ca48(&data_021e1ae8, var_r5, func_02004b54(func_02004b6c(), 0xD3), var_r6, 0, 0, 0);
    base_0                         = (s8 *) &data_021e1ae8;
    *(M2C_UNK **) (base_0 + 0x310) = (M2C_UNK *) (var_r4);
    *(s32 *) (base_0 + 0x314)      = (s32) (0);
}
}
