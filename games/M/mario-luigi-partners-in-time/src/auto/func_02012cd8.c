/* compiler: 1.2/base */
#include "m2c.h"

s8 *func_02029bbc();       /* extern */
M2C_UNK func_0202cbd4();          /* extern */
s32 func_0202d928();        /* extern */
M2C_UNK func_0203b8d8();          /* extern */

void func_02012cd8(void *arg0) {
    void *temp_r4;

    temp_r4                       = M2C_FIELD(arg0, void **, 0x644);
    M2C_FIELD(arg0, u8 *, 0x78A)  = (u8) (M2C_FIELD(temp_r4, s16 *, 2) - M2C_FIELD(temp_r4, s16 *, 0));
    M2C_FIELD(arg0, s8 **, 0x758) = func_02029bbc((M2C_FIELD(arg0, u8 *, 0x78A) + 1) * 4, M2C_FIELD(arg0, u8 *, 0x784), 0, 0);
    func_0202cbd4(M2C_FIELD(arg0, s8 **, 0x758), 0, (M2C_FIELD(arg0, u8 *, 0x78A) + 1) * 4);
    M2C_FIELD(arg0, s8 **, 0x75C) = func_02029bbc(M2C_FIELD(arg0, u8 *, 0x78A) + 1, M2C_FIELD(arg0, u8 *, 0x784), 0, 0);
    func_0203b8d8(M2C_FIELD(arg0, s8 **, 0x75C), 0, M2C_FIELD(arg0, u8 *, 0x78A) + 1);
    M2C_FIELD(arg0, s32 *, 0x9C) = func_0202d928(temp_r4, 1, -1);
    M2C_FIELD(arg0, s32 *, 0xA0) = func_0202d928(temp_r4, 2, -1);
    M2C_FIELD(arg0, s32 *, 0xA4) = func_0202d928(temp_r4, 3, -1);
    if ((M2C_FIELD(arg0, s32 *, 0x9C) == 0) && (M2C_FIELD(arg0, s32 *, 0xA0) == 0) && (M2C_FIELD(arg0, s32 *, 0xA4) == 0)) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x78C)   = (u8) ((M2C_FIELD(arg0, u8 *, 0x78C) & ~3) | 1);
    *M2C_FIELD(arg0, s8 **, 0x75C) = 0x11;
}
