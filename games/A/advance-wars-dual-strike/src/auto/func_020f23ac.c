/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_020827b8(); /* extern */
M2C_UNK func_020cb4a0();                            /* extern */
M2C_UNK func_020d379c();                    /* extern */
M2C_UNK func_020f8c20();                      /* extern */
M2C_UNK func_020fab90();                            /* extern */
M2C_UNK func_ov005_02339534();                      /* extern */
extern void *data_0218c974;
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020f23ac(void) {
    u16 temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    temp_r1 = M2C_FIELD(data_0218c974, u16 *, 4);
    if (temp_r1 & 1) {
        temp_r1_2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
        func_020d379c(M2C_FIELD(temp_r1_2, s16 *, 0x28), M2C_FIELD(temp_r1_2, s16 *, 0x2A));
        return 1;
    }
    if (temp_r1 & 2) {
        if (data_022cd0ac != 0) {
            func_020827b8(0x13, M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x3C), 0, 0);
        }
        temp_r1_3 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x38);
        func_020f8c20(M2C_FIELD(temp_r1_3, u8 *, 2), M2C_FIELD(temp_r1_3, u8 *, 3));
        func_ov005_02339534();
        func_020cb4a0();
        func_020fab90();
        M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x1C) = 0;
        func_0200b930(0x10009);
        return 1;
    }
    return 0;
}
