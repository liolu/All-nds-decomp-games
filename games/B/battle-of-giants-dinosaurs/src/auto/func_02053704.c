/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02053938();                     /* extern */

void func_02053704(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s8 *, 0x3D)  = 1;
    M2C_FIELD(arg0, u32 *, 0x44) = 0U;
    M2C_FIELD(arg0, u32 *, 0x48) = 0U;
    if (2 & arg2) {
        M2C_FIELD(arg0, u32 *, 0x44) =
            (u32) ((u32) (M2C_FIELD(arg0, u16 *, 0x3E) - func_02053938(arg0 + 0xC, M2C_FIELD(arg0, s32 *, 0x14))) >> 1);
    } else if (4 & arg2) {
        M2C_FIELD(arg0, u32 *, 0x44) =
            (u32) (M2C_FIELD(arg0, u16 *, 0x3E) - func_02053938(arg0 + 0xC, M2C_FIELD(arg0, s32 *, 0x14)));
    }
    if (0x10 & arg2) {
        M2C_FIELD(arg0, u32 *, 0x48) =
            (u32) ((u32) (M2C_FIELD(arg0, u16 *, 0x40) - M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u16 *, 0xC)) >> 1);
        return;
    }
    if (0x20 & arg2) {
        M2C_FIELD(arg0, u32 *, 0x48) =
            (u32) (M2C_FIELD(arg0, u16 *, 0x40) - M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u16 *, 0xC));
    }
}
