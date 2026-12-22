/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200abcc();                      /* extern */
M2C_UNK func_0200abdc();                      /* extern */
M2C_UNK func_0200b530();          /* extern */
s32 func_0200b7fc();                                /* extern */
M2C_UNK func_0200b82c();                         /* extern */
M2C_UNK func_0200b878();                         /* extern */
M2C_UNK func_020157fc();                      /* extern */

void func_02015820(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_0200b530(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_0200abdc(arg0 + 8);
        func_0200abcc(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_0200b7fc();
        func_0200b878(1);
        func_0200b82c(temp_r5);
    }
    func_020157fc(arg0);
}
