#include "m2c.h"

M2C_UNK func_0208cc6c();                      /* extern */
M2C_UNK func_02095ffc();  /* extern */
M2C_UNK func_020965f4();                     /* extern */
M2C_UNK func_020967b0();                         /* extern */
s32 func_0209681c();                                /* extern */
M2C_UNK func_0209c3f0();                      /* extern */
M2C_UNK func_0209c408();                      /* extern */

void func_0208cbf8(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_02095ffc(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_0209c3f0(arg0 + 8);
        func_0209c408(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_0209681c();
        func_020965f4(1);
        func_020967b0(temp_r5);
    }
    func_0208cc6c(arg0);
}
