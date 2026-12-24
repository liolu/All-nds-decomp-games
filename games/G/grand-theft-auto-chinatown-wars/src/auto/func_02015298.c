/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020151ac();                            /* extern */
M2C_UNK func_021371d8();          /* extern */
extern M2C_UNK data_021715a0;

void func_02015298(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_021371d8(1, 0, 1, 0);
        func_020151ac();
        if (M2C_FIELD(&data_021715a0, s32 *, 4) == 0) {
            M2C_FIELD(arg0, s32 *, 0) = 1;
        }
    }
}
