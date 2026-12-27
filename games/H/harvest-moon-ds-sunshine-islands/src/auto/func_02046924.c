#include "m2c.h"

M2C_UNK func_02047c48();                      /* extern */
s32 func_020487bc();                                /* extern */
M2C_UNK func_02048844();                            /* extern */
M2C_UNK func_0205b3b4();                         /* extern */
M2C_UNK func_02065f2c();                      /* extern */
M2C_UNK func_02075944();                      /* extern */
extern M2C_UNK data_020bdf5c;
extern M2C_UNK data_020bdf6c;

void *func_02046924(void *arg0) {
    func_02048844();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdf5c;
    func_0205b3b4(arg0 + 4);
    func_02065f2c(arg0 + 0x8C);
    M2C_FIELD(arg0, s32 *, 0x154)      = 0;
    M2C_FIELD(arg0, s32 *, 0x158)      = 0;
    M2C_FIELD(arg0, s32 *, 0x15C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x160)      = 0;
    M2C_FIELD(arg0, s32 *, 0x16C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x170)      = func_020487bc();
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = &data_020bdf6c;
    M2C_FIELD(arg0, s32 *, 0x574)      = 0;
    M2C_FIELD(arg0, s8 *, 0x578)       = 0;
    func_02075944(arg0 + 0x57C);
    func_02047c48(arg0);
    return arg0;
}
