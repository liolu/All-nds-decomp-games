#include "m2c.h"

M2C_UNK func_0208d4b8(void *);                      /* extern */
M2C_UNK func_02094f58();                            /* extern */

void func_0208d3e4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02094f58();
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x16) = 0;
    func_0208d4b8(arg0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, u16 *, 0xA)  = (u16) (M2C_FIELD(arg0, u16 *, 0xA) & ~8);
    M2C_FIELD(arg0, u16 *, 0xA)  = (u16) (M2C_FIELD(arg0, u16 *, 0xA) & ~0x10);
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
}
