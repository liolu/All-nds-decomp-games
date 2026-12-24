/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209eef4();
void func_020a0cb8();
void func_02148adc();
void func_020a6a8c();
void func_ov003_022230c8();
extern M2C_UNK data_0215a87c;
extern M2C_UNK data_0215a888;
extern M2C_UNK data_02162520;
extern M2C_UNK data_ov003_02223774;
extern M2C_UNK func_ov003_02220cd0;
extern M2C_UNK func_ov003_02220d10;
extern M2C_UNK func_ov003_02220d54;
extern M2C_UNK func_ov003_02220d70;

s32 func_ov003_02220be0(s32 arg0, s8 arg1, s32 arg2, s8 arg3, u8 arg4, u8 arg5) {
    func_0209eef4(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02223774;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = arg2;
    func_020a0cb8(arg0 + 0x74);
    func_02148adc(arg0 + 0x4E4, 2, 0x40, (s32) &func_ov003_02220cd0, &func_ov003_02220d10);
    M2C_FIELD(arg0, s8 *, 0x564)  = arg3;
    M2C_FIELD(arg0, u8 *, 0x565)  = (u8) arg4;
    M2C_FIELD(arg0, s8 *, 0x566)  = 0;
    M2C_FIELD(arg0, s8 *, 0x569)  = arg1;
    M2C_FIELD(arg0, s8 *, 0x56A)  = 0;
    M2C_FIELD(arg0, s32 *, 0x56C) = 0xA000;
    M2C_FIELD(arg0, s32 *, 0x570) = 0;
    M2C_FIELD(arg0, s32 *, 0x574) = 0;
    M2C_FIELD(arg0, s32 *, 0x578) = 0;
    M2C_FIELD(arg0, s32 *, 0x57C) = 0;
    M2C_FIELD(arg0, u8 *, 0x580)  = (u8) arg5;
    M2C_FIELD(arg0, s32 *, 0x590) = 0;
    func_020a6a8c(arg0 + 0x594);
    M2C_FIELD(arg0, M2C_UNK **, 0x594) = &data_0215a888;
    M2C_FIELD(arg0, M2C_UNK **, 0x594) = &data_0215a87c;
    M2C_FIELD(arg0, M2C_UNK **, 0x594) = &data_02162520;
    func_ov003_022230c8(arg0 + 0x59C);
    func_02148adc(arg0 + 0x5F0, 4, 0x18, (s32) &func_ov003_02220d54, &func_ov003_02220d70);
    M2C_FIELD(arg0, s32 *, 0x650) = 0;
    M2C_FIELD(arg0, s32 *, 0x60)  = (s32) (arg0 + 0x59C);
    return arg0;
}
