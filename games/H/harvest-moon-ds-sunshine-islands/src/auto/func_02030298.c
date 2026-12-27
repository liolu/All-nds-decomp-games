#include "m2c.h"

s32 func_02005a8c();                        /* extern */
M2C_UNK func_02005aec();          /* extern */
M2C_UNK func_02005d00();                 /* extern */
s32 func_02029168();                         /* extern */
s32 func_02029174();                             /* extern */

s32 func_02030298(void *arg0, s32 arg1, s8 arg2) {
    s32 temp_r0;
    void *temp_r1;

    if (arg1 == 0) {
        return 0;
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xB2) * 4)), s32 *, 0x60)                        = func_02029168(0x10);
    M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xB2) * 4)), void **, 0x60), s32 *, 4) = arg1;
    temp_r0 = func_02005a8c(M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xB2) * 4)), void **, 0x60), s32 *, 4),
                            M2C_FIELD(arg0, s32 *, 0x58));
    M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xB2) * 4)), void **, 0x60), s32 *, 8) =
        func_02029174((temp_r0 * 2) - temp_r0);
    temp_r1 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xB2) * 4)), void **, 0x60);
    func_02005aec(M2C_FIELD(temp_r1, s32 *, 8), M2C_FIELD(temp_r1, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x58),
                  M2C_FIELD(arg0, s32 *, 0x5C));
    func_02005d00(arg0, M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xB2) * 4)), void **, 0x60), s32 *, 8));
    M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xB2) * 4)), void **, 0x60), s8 *, 0xC) = arg2;
    M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xB2) * 4)), void **, 0x60), s8 *, 0xD) = 0;
    M2C_FIELD(arg0, u8 *, 0xB2) = (u8) (M2C_FIELD(arg0, u8 *, 0xB2) + 1);
    return 1;
}
