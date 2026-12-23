/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020140ac();                      /* extern */
M2C_UNK func_02014944();                      /* extern */
M2C_UNK func_02015048();                      /* extern */
M2C_UNK func_02016018();                      /* extern */
M2C_UNK func_020164e0();                      /* extern */
M2C_UNK func_0205cde4();                            /* extern */
extern M2C_UNK data_020b18d8;

void *func_020140bc(void *arg0) {
    func_0205cde4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b18d8;
    func_020140ac(arg0 + 0xAC);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    func_02014944(arg0 + 0xBC);
    func_02015048(arg0 + 0xCC);
    func_02016018(arg0 + 0x13C);
    func_020164e0(arg0 + 0x154);
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D8)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1D9)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1DA)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    return arg0;
}
