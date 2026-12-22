/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */
M2C_UNK func_0200b578();          /* extern */
M2C_UNK func_02015780();                 /* extern */

void func_02015700(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            do {
                temp_r4 = func_02002bec();
                func_02015780(arg0, 1);
                func_02002c00(temp_r4);
            } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
        }
        func_0200b578(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    }
}
