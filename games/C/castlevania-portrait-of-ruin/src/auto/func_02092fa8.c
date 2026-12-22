/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02092f78();                      /* extern */
M2C_UNK func_0209ed7c();  /* extern */
s32 func_0209f2f4();                                /* extern */
M2C_UNK func_0209f334();                         /* extern */
M2C_UNK func_0209f3c4();                     /* extern */
M2C_UNK func_020a4564();                      /* extern */
M2C_UNK func_020a457c();                      /* extern */

void func_02092fa8(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_0209ed7c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_020a457c(arg0 + 8);
        func_020a4564(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_0209f2f4();
        func_0209f3c4(1);
        func_0209f334(temp_r5);
    }
    func_02092f78(arg0);
}
