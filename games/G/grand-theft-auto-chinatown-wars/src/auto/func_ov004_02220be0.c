/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209eef4();                 /* extern */
M2C_UNK func_020a0ea4();                      /* extern */
M2C_UNK func_020a6a8c();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020aab48();                      /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov004_02222598();                /* extern */
extern M2C_UNK data_0215a870;
extern M2C_UNK data_0215a87c;
extern M2C_UNK data_0215a888;
extern M2C_UNK data_ov004_0222283c;

void *func_ov004_02220be0(void *arg0, s32 arg1, s32 arg2) {
    func_0209eef4(arg0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0222283c;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = arg1;
    func_020b8d1c(arg0 + 0x74);
    func_020a6a8c(arg0 + 0x7C);
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &data_0215a870;
    func_020aab48(arg0 + 0x84);
    M2C_FIELD(arg0, s32 *, 0x88) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    func_020b8d1c(arg0 + 0x90);
    func_020a6a8c(arg0 + 0x98);
    M2C_FIELD(arg0, M2C_UNK **, 0x98) = &data_0215a888;
    M2C_FIELD(arg0, M2C_UNK **, 0x98) = &data_0215a87c;
    M2C_FIELD(arg0, M2C_UNK **, 0x98) = &data_0215a870;
    func_020aa740(arg0 + 0xA0);
    func_020aa740(arg0 + 0xAC);
    M2C_FIELD(arg0, s32 *, 0xC8) = arg2;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0x2EE;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s8 *, 0xE4)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE5)  = 0;
    func_020a0ea4(arg0 + 0xE8);
    func_ov004_02222598(arg0 + 0x210);
    M2C_FIELD(arg0, void **, 0x60) = (void *) (arg0 + 0x210);
    return arg0;
}
