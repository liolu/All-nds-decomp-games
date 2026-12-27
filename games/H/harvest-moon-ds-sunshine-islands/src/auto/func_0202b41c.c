#include "m2c.h"

s32 func_02001308();                    /* extern */
M2C_UNK func_02002d38();         /* extern */
void *func_02029168();                       /* extern */
M2C_UNK func_0202cff4(); /* extern */
M2C_UNK func_0202d150(); /* extern */
M2C_UNK func_0202e00c(); /* extern */
M2C_UNK func_0202e22c();    /* extern */

void *func_0202b41c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s16 arg8, s16 arg9) {
    void *temp_r0;

    temp_r0 = func_02029168(0x17C);
    func_0202cff4(temp_r0 + 0x48, arg2, temp_r0 + 0x38, arg6, temp_r0 + 0x3C, temp_r0 + 0x22);
    func_0202e00c(temp_r0 + 0x58, temp_r0 + 0x54, arg0, temp_r0 + 0x7C, arg4, temp_r0 + 0x34, temp_r0 + 0x21);
    func_0202e22c(temp_r0 + 0x80, arg1, temp_r0 + 0x94, arg5);
    func_0202d150(temp_r0 + 0x4C, arg3, arg7, temp_r0 + 0x44, temp_r0 + 0x20);
    M2C_FIELD(temp_r0, s32 *, 0x2C)   = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x24)   = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x28)   = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x30)   = arg3;
    M2C_FIELD(temp_r0, s32 *, 0x40)   = -1;
    M2C_FIELD(temp_r0, void **, 0x50) = NULL;
    M2C_FIELD(temp_r0, void **, 0x50) = func_02029168(0x58);
    func_02002d38(M2C_FIELD(temp_r0, void **, 0x50), func_02001308(M2C_FIELD(temp_r0, s32 *, 0x4C), 0),
                  M2C_FIELD(temp_r0, void **, 0x48));
    M2C_FIELD(temp_r0, s16 *, 2)     = 0;
    M2C_FIELD(temp_r0, s32 *, 4)     = 0x1000;
    M2C_FIELD(temp_r0, s32 *, 8)     = 0x1000;
    M2C_FIELD(temp_r0, s32 *, 0xC)   = (s32) (arg8 << 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x10)  = (s32) (arg9 << 0xC);
    M2C_FIELD(temp_r0, s8 *, 0x1E)   = 0x1F;
    M2C_FIELD(temp_r0, s16 *, 0x178) = 8;
    M2C_FIELD(temp_r0, s32 *, 0x14)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18)  = 0;
    M2C_FIELD(temp_r0, u16 *, 0)     = (u16) *M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x48), u16 **, 4);
    return temp_r0;
}
