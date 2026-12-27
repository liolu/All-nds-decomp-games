#include "m2c.h"

M2C_UNK func_0201c8fc();                      /* extern */
M2C_UNK func_0202ddd0();  /* extern */
M2C_UNK func_0202e29c();                     /* extern */
M2C_UNK func_0202e458();                         /* extern */
s32 func_0202e4c4();                                /* extern */
M2C_UNK func_02030384();                      /* extern */
M2C_UNK func_0203039c();                      /* extern */

void func_0201c888(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_0202ddd0(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_02030384(arg0 + 8);
        func_0203039c(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_0202e4c4();
        func_0202e29c(1);
        func_0202e458(temp_r5);
    }
    func_0201c8fc(arg0);
}
