/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200274c();                            /* extern */
M2C_UNK func_02002878();                      /* extern */
M2C_UNK func_02008094();                      /* extern */
extern M2C_UNK data_020c08e0;

void *func_02012b90(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c08e0;
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    func_02008094(arg0);
    func_02002878(arg0);
    return arg0;
}
