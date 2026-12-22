#include "m2c.h"

M2C_UNK func_020036e4();                      /* extern */
M2C_UNK func_020a60dc();                         /* extern */
extern void **data_020ec368;

void func_0200cea4(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x150);
    if (temp_r4 != 0) {
        func_020a60dc(temp_r4);
        if (temp_r4 != 0) {
            M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, temp_r4);
        }
    }
    func_020036e4(arg0);
}
