/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020a00a0();        /* extern */
M2C_UNK func_020a00b4();        /* extern */
M2C_UNK func_020a95a8();                            /* extern */
M2C_UNK func_020a9644();             /* extern */
void *func_020aab48();                              /* extern */

void func_02056be8(void *arg0, void *arg1) {
    s16 temp_r4;
    u8 temp_r6;

    func_020a9644(func_020aab48(), 1);
    func_020aab48();
    func_020a95a8();
    M2C_FIELD(func_020aab48(), s32 *, 0x220) = 0;
    M2C_FIELD(func_020aab48(), s32 *, 0x21C) = 0;
    temp_r6                                  = M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(func_020aab48(), u8 *, 0x241)  = temp_r6;
    func_020a00a0(func_020aab48(), M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x38) + (M2C_FIELD(arg1, u8 *, 3) * 8), 1);
    temp_r4 = M2C_FIELD(arg1, s16 *, 0);
    if ((s32) temp_r4 <= 0) {
        return;
    }
    func_020a00b4(func_020aab48(), M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x38) + (temp_r4 * 8), 1);
}
