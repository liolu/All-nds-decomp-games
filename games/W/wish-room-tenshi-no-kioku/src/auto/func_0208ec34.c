#include "m2c.h"

M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_0208ec30;

void *func_0208ec34(void *arg0) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x18), 8, 8, &func_0208ec30);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0xC), 8, 8, &func_0208ec30);
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0), 8, 8, &func_0208ec30);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
