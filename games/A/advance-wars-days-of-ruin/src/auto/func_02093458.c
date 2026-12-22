#include "m2c.h"

s32 func_0208f770();                                /* extern */
M2C_UNK func_0208f8c4();                            /* extern */
s32 func_0209600c();                                /* extern */
s32 func_020a2b00();                              /* extern */
extern void **data_027e0058;

s32 func_02093458(void *arg0) {
    s32 temp_r5;

    if (func_0209600c() == 0) {
        temp_r5 = func_0208f770();
        if (temp_r5 == func_020a2b00((u8) M2C_FIELD(*data_027e0058, u16 *, 0x52A4))) {
            func_0208f8c4();
        }
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    return 0;
}
