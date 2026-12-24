/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210b9ec();                            /* extern */
s32 func_0210bacc();                                /* extern */
s32 func_0210baf8();                                /* extern */
void *func_0210cd64();                           /* extern */
s32 func_0210ce90();                              /* extern */

s32 func_0210e59c(void *arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_0210cd64(1);
    temp_r0 = func_0210bacc();
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r4, u8 *, 0x15) == func_0210ce90(M2C_FIELD(arg0, u8 *, 0xD0D))) {
            M2C_FIELD(temp_r4, s32 *, 0x10) = func_0210baf8();
        }
        func_0210b9ec();
        if (temp_r0 != 0xB) {
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xD13) * 4)), s8 *, 0x444) = 1;
            return 0xB;
        }
        return 0xF;
    }
    return 0xE;
}
