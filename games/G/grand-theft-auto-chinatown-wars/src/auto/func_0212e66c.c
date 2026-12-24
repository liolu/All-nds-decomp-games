/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136548(); /* extern */
M2C_UNK func_02136590();                      /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
extern void *data_021f538c;
extern M2C_UNK func_0212e720;

void func_0212e66c(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_021366d4();
    if ((M2C_FIELD(data_021f538c, s32 *, 0x2260) == 9) && (arg0 != 9)) {
        func_02136590(data_021f538c + 0x22CC);
    }
    if (M2C_FIELD(data_021f538c, s32 *, 0x2260) != 0xB) {
        M2C_FIELD(data_021f538c, s32 *, 0x2260) = arg0;
    }
    if (arg0 == 9) {
        func_02136548(data_021f538c + 0x22CC, 0x022F5341, 0, &func_0212e720, 0);
    }
    func_021366e8(temp_r4);
}
