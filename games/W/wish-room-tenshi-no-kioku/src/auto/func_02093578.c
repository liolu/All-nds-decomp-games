#include "m2c.h"

M2C_UNK func_02004f18();                            /* extern */
M2C_UNK func_020930f8();                      /* extern */
extern s32 data_021f50ac;

void func_02093578(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x208)  = 0;
    M2C_FIELD(arg0, s8 *, 0x209)  = 0;
    M2C_FIELD(arg0, s16 *, 0x20A) = 0;
    M2C_FIELD(arg0, s16 *, 0x20E) = 0;
    M2C_FIELD(arg0, s16 *, 0x210) = 0;
    M2C_FIELD(arg0, s16 *, 0x20C) = 0;
    M2C_FIELD(arg0, s16 *, 0x212) = 0;
    if (data_021f50ac != 0) {
        func_02004f18();
    }
    data_021f50ac                 = 0;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    func_020930f8(arg0);
}
