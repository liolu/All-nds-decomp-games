/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020c9b78();                            /* extern */
s8 func_020d575c();                                 /* extern */
extern s32 data_0218c748;
extern M2C_UNK data_022cbe88;
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020e09bc(void) {
    void *temp_r3;
    void *temp_r3_2;

    M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), s8 *, 0x3C) =
        func_020d575c();
    M2C_FIELD(&data_022cbe88, s32 *, 8) = (s32) data_0218c748;
    if (data_022cd0ac == 0) {
        temp_r3 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
        M2C_FIELD(((M2C_FIELD(temp_r3, u16 *, 2) * 0x98) + M2C_FIELD(temp_r3, s32 *, 0x5A58)), s8 *, 0x31) =
            (s8) M2C_FIELD(temp_r3, s16 *, 0x28);
        temp_r3_2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
        M2C_FIELD(((M2C_FIELD(temp_r3_2, u16 *, 2) * 0x98) + M2C_FIELD(temp_r3_2, s32 *, 0x5A58)), s8 *, 0x32) =
            (s8) M2C_FIELD(temp_r3_2, s16 *, 0x2A);
    }
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 1;
    func_020c9b78();
}
