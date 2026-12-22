/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a322c();                                /* extern */
M2C_UNK func_020a3724();                    /* extern */
s32 func_020a430c();                                /* extern */
extern void *data_02148f38;

void func_020a429c(void) {
    s32 temp_r4;

    M2C_FIELD(data_02148f38, s32 *, 0) = (s32) (M2C_FIELD(data_02148f38, s32 *, 0) - 1);
    if ((s32) M2C_FIELD(data_02148f38, s32 *, 0) <= 0) {
        M2C_FIELD(data_02148f38, s32 *, 0x48) = 2;
    }
    if (M2C_FIELD(data_02148f38, u8 *, 0x56) == 0) {
        return;
    }
    M2C_FIELD(data_02148f38, u8 *, 0x56) = 0U;
    temp_r4                              = func_020a322c();
    func_020a3724(temp_r4, func_020a430c());
}
