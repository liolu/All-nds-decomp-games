/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02085c28();                      /* extern */
M2C_UNK func_0208ce0c();          /* extern */
M2C_UNK func_0208d1f4();                         /* extern */
M2C_UNK func_0208d308();                         /* extern */
s32 func_0208d34c();                                /* extern */
M2C_UNK func_020904cc();                      /* extern */
M2C_UNK func_020904dc();                      /* extern */

void func_02085bd8(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_0208ce0c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_020904cc(arg0 + 8);
        func_020904dc(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_0208d34c();
        func_0208d1f4(1);
        func_0208d308(temp_r5);
    }
    func_02085c28(arg0);
}
