/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207e248();                        /* extern */
extern u8 data_020aeb90;
extern M2C_UNK data_020bd7c4;

void func_02026d78(void) {
    if ((func_0207e248(0, 0) == 0) || (data_020aeb90 == 0)) {
        M2C_FIELD(&data_020bd7c4, s32 *, 4) = 0;
    }
    M2C_FIELD(&data_020bd7c4, s8 *, 0) = 0;
}
