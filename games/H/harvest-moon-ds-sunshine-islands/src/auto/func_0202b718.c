#include "m2c.h"

void *func_02029168();                       /* extern */
s32 func_0202c050(); /* extern */
s32 func_0202c454(); /* extern */
s32 func_0202c72c(); /* extern */

void *func_0202b718(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s16 arg4) {
    void *temp_r0;

    temp_r0                          = func_02029168(0x17C);
    M2C_FIELD(temp_r0, s32 *, 0x2C)  = func_0202c72c(temp_r0 + 0x48, arg2, temp_r0 + 0x38, temp_r0 + 0x3C, temp_r0 + 0x22, 0);
    M2C_FIELD(temp_r0, s32 *, 0x24)  = func_0202c050(temp_r0 + 0x58, temp_r0 + 0x54, arg0, temp_r0 + 0x7C, temp_r0 + 0x34,
                                                     temp_r0 + 0x21, M2C_FIELD(temp_r0, s32 *, 0x38), 0);
    M2C_FIELD(temp_r0, s32 *, 0x28)  = func_0202c454(temp_r0 + 0x80, arg1, temp_r0 + 0x94, 0);
    M2C_FIELD(temp_r0, s32 *, 0x30)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40)  = -1;
    M2C_FIELD(temp_r0, s32 *, 0x50)  = 0;
    M2C_FIELD(temp_r0, s16 *, 2)     = 0;
    M2C_FIELD(temp_r0, s32 *, 4)     = 0x1000;
    M2C_FIELD(temp_r0, s32 *, 8)     = 0x1000;
    M2C_FIELD(temp_r0, s32 *, 0xC)   = (s32) (arg3 << 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x10)  = (s32) (arg4 << 0xC);
    M2C_FIELD(temp_r0, s8 *, 0x1E)   = 0x1F;
    M2C_FIELD(temp_r0, s16 *, 0x178) = 8;
    M2C_FIELD(temp_r0, s32 *, 0x14)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18)  = 0;
    M2C_FIELD(temp_r0, u16 *, 0)     = (u16) *M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x48), u16 **, 4);
    return temp_r0;
}
