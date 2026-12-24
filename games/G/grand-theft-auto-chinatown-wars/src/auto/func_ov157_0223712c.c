/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54();                        /* extern */
s32 func_02005274();                                /* extern */
M2C_UNK func_020086e4(); /* extern */
M2C_UNK func_02008758(); /* extern */
M2C_UNK func_02008ec4();   /* extern */
M2C_UNK func_02012c58();                   /* extern */
M2C_UNK func_020a8340(); /* extern */
M2C_UNK func_ov157_02235a18();                      /* extern */
M2C_UNK func_ov157_02236804();                /* extern */
M2C_UNK func_ov157_02236f8c();                /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov157_0223863c;
extern M2C_UNK data_ov157_02238664;
extern M2C_UNK data_ov157_02238680;
extern M2C_UNK data_ov157_0223869c;
extern M2C_UNK data_ov157_022386c0;
extern M2C_UNK data_ov157_022386e0;
extern M2C_UNK data_ov157_02238700;
extern M2C_UNK data_ov157_02238728;
extern M2C_UNK data_ov157_02238744;
extern M2C_UNK data_ov157_02238760;
extern M2C_UNK data_ov157_02238788;
extern M2C_UNK data_ov157_022387ac;
extern M2C_UNK data_ov157_022387d0;
extern M2C_UNK data_ov157_022387f0;
extern M2C_UNK data_ov157_0223880c;

void func_ov157_0223712c(void *arg0) {
    u32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0xA0) = 4;
    func_ov157_02235a18(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x104);
    switch (temp_r0) {
        case 0:
            func_02008ec4(&data_02178a30, 1, &data_ov157_0223863c);
            func_02008758(&data_02178a30, 1, 2, &data_ov157_02238664, &data_ov157_02238680, 0x20, 0x20, 2);
            break;
        case 1:
            func_02008ec4(&data_02178a30, 1, &data_ov157_0223869c);
            func_02008758(&data_02178a30, 1, 2, &data_ov157_022386c0, &data_ov157_022386e0, 0x20, 0x20, 2);
            break;
        case 2:
            func_02008ec4(&data_02178a30, 1, &data_ov157_02238700);
            func_02008758(&data_02178a30, 1, 2, &data_ov157_02238728, &data_ov157_02238744, 0x20, 0x20, 2);
            break;
        case 3:
            func_02008ec4(&data_02178a30, 1, &data_ov157_02238760);
            func_02008758(&data_02178a30, 1, 2, &data_ov157_02238788, &data_ov157_022387ac, 0x20, 0x20, 2);
            break;
        case 4:
            func_02008ec4(&data_02178a30, 1, &data_ov157_022387d0);
            func_02008758(&data_02178a30, 1, 2, &data_ov157_022387f0, &data_ov157_0223880c, 0x20, 0x20, 2);
            break;
    }
    func_020086e4(&data_02178a30, 1, 2, 1, 1);
    func_ov157_02236804(arg0);
    func_ov157_02236f8c(arg0);
    func_02012c58(&data_021818e4);
    func_020a8340(&data_021ec7a8, func_02004b54(func_02005274(), 2), 0, 0, 0, 1, 0, 1);
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0x4B;
}
