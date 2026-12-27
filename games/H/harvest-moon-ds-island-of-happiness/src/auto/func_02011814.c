#include "m2c.h"

M2C_UNK func_02011888();                      /* extern */
M2C_UNK func_0201d2dc();  /* extern */
M2C_UNK func_0201d894();                     /* extern */
M2C_UNK func_0201da50();                         /* extern */
s32 func_0201dabc();                                /* extern */
M2C_UNK func_0202343c();                      /* extern */
M2C_UNK func_02023454();                      /* extern */

void func_02011814(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_0201d2dc(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_0202343c(arg0 + 8);
        func_02023454(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_0201dabc();
        func_0201d894(1);
        func_0201da50(temp_r5);
    }
    func_02011888(arg0);
}
