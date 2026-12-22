/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02071b3c();                      /* extern */
M2C_UNK func_020789dc();  /* extern */
s32 func_02078e74();                                /* extern */
M2C_UNK func_02078eb4();                         /* extern */
M2C_UNK func_02078f44();                     /* extern */
M2C_UNK func_0207d4a0();                      /* extern */
M2C_UNK func_0207d4b8();                      /* extern */

void func_02071b70(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_020789dc(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_0207d4b8(arg0 + 8);
        func_0207d4a0(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_02078e74();
        func_02078f44(1);
        func_02078eb4(temp_r5);
    }
    func_02071b3c(arg0);
}
