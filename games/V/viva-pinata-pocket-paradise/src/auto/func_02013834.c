/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02083040();                            /* extern */
extern M2C_UNK data_020bb6f4;

void func_02013834(void) {
    if (M2C_FIELD(&data_020bb6f4, s32 *, 4) != 0) {
        if (M2C_FIELD(&data_020bb6f4, s32 *, 4) != 0) {
            func_02083040();
        }
        M2C_FIELD(&data_020bb6f4, s32 *, 4) = 0;
    }
    if (M2C_FIELD(&data_020bb6f4, s32 *, 8) != 0) {
        if (M2C_FIELD(&data_020bb6f4, s32 *, 8) != 0) {
            func_02083040();
        }
        M2C_FIELD(&data_020bb6f4, s32 *, 8) = 0;
    }
}
