#include "m2c.h"

M2C_UNK func_020083b0(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK func_0201bab0(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0201bad8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0201db2c(void *);                      /* extern */
M2C_UNK func_0201f980(void *);                      /* extern */
M2C_UNK func_0202062c(void *);                      /* extern */
extern M2C_UNK data_02034cec;

void *func_0201b47c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02034cec;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    func_0202062c(arg0 + 0x60);
    func_0201db2c(arg0 + 0x6C);
    func_0201f980(arg0 + 0x78);
    func_0201bab0(arg0, 0, 1);
    func_0201bad8(arg0, 0, 1);
    func_020083b0(0, arg0 + 0x3C, 0x10);
    func_020083b0(0, arg0 + 0x4C, 0x10);
    return arg0;
}
