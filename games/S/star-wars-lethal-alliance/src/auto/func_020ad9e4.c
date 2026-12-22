#include "m2c.h"

M2C_UNK func_020ad900();                            /* extern */
extern M2C_UNK data_020e3cb0;

void *func_020ad9e4(void *arg0, u16 *arg1, u16 *arg2, u16 *arg3, u16 *arg4) {
    func_020ad900();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3cb0;
    M2C_FIELD(arg0, u16 *, 8)      = (u16) *arg1;
    M2C_FIELD(arg0, u16 *, 0xA)    = (u16) *arg2;
    M2C_FIELD(arg0, u16 *, 0xC)    = (u16) *arg3;
    M2C_FIELD(arg0, u16 *, 0xE)    = (u16) *arg4;
    return arg0;
}
