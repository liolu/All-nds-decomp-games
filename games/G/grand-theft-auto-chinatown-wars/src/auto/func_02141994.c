/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135370(); /* extern */
M2C_UNK func_021356d0();                      /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
M2C_UNK func_02141a04();                      /* extern */
extern void *data_021fcbc0;
extern M2C_UNK func_021418c8;

void func_02141994(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = func_021366d4();
    if (data_021fcbc0 == NULL) {
        data_021fcbc0 = arg0;
        func_02141a04(arg0 + 0xC4);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        temp_r4                      = (arg1 - 0xE4) & ~3;
        func_02135370(arg0, &func_021418c8, arg0, arg0 + 0xE4 + temp_r4, temp_r4, 0);
        func_021356d0(arg0);
    }
    func_021366e8(temp_r6);
}
