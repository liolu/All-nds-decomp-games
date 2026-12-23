/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee98c();                             /* extern */
void *func_020ee990();                      /* extern */
s32 func_020fae08();                /* extern */
M2C_UNK func_02121af0(); /* extern */
extern M2C_UNK data_021518b4;
extern M2C_UNK data_021518d8;
extern M2C_UNK data_021518e0;

s32 func_020fc1c0(void *arg0) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0 = func_020ee98c(M2C_FIELD(arg0, s32 *, 0x60));
    if (temp_r0 <= 0) {
        func_02121af0(&data_021518d8, &data_021518e0, &data_021518b4, 0x536);
    }
    temp_r0_2 = func_020ee990(M2C_FIELD(arg0, s32 *, 0x60), temp_r0 - 1);
    if (func_020fae08(arg0, M2C_FIELD(arg0, s32 *, 0x50) + M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4)) ==
        0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    return 1;
}
