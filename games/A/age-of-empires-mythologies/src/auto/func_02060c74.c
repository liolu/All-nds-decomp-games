/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205f55c();                      /* extern */
M2C_UNK func_0206016c();                      /* extern */
M2C_UNK func_020608bc();                      /* extern */
M2C_UNK func_02063b90();                      /* extern */
M2C_UNK func_02063bc0();                      /* extern */
M2C_UNK func_020674f0();                      /* extern */
M2C_UNK func_02067664();                      /* extern */
M2C_UNK func_02067938();                      /* extern */
M2C_UNK func_02069080();                      /* extern */
extern M2C_UNK data_021426d8;
extern M2C_UNK data_02142894;

void *func_02060c74(void *arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02142894;
    func_020674f0(arg0 + 4);
    func_02067664(arg0 + 0x1C);
    func_02067938(arg0 + 0x58);
    func_020608bc(arg0 + 0xD4);
    func_02063bc0(arg0 + 0xEC);
    func_0206016c(arg0 + 0x154);
    func_0205f55c(arg0 + 0x1BC);
    temp_r2                            = arg0 + 0x1C8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C8) = &data_021426d8;
    M2C_FIELD(temp_r2, s32 *, 4)       = 0x258;
    M2C_FIELD(temp_r2, s32 *, 8)       = 0x258;
    M2C_FIELD(temp_r2, s32 *, 0xC)     = 0;
    func_02063b90(arg0 + 0x1D8);
    M2C_FIELD(arg0, s8 *, 0x1E4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = -1;
    func_02069080(arg0 + 0x1EC);
    return arg0;
}
