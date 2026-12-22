#include "m2c.h"

M2C_UNK func_0209491c(); /* extern */
M2C_UNK func_02094988();                      /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
extern void *data_021cf50c;
extern M2C_UNK func_02085ca8;

void func_02085c34(void) {
    s32 temp_r4;

    temp_r4 = func_02094b6c();
    func_02094988(data_021cf50c + 0x22CC);
    if (M2C_FIELD(data_021cf50c, s32 *, 0x2260) == 9) {
        func_0209491c(data_021cf50c + 0x22CC, 0x022F5341, 0, &func_02085ca8, 0);
    }
    func_02094b80(temp_r4);
}
