/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020020e8();                            /* extern */
extern M2C_UNK data_020afe74;

void func_02005504(void) {
    if (M2C_FIELD(&data_020afe74, s32 *, 0x34) == 1) {
        func_020020e8();
    }
    M2C_FIELD(&data_020afe74, s32 *, 0x34) = 0;
}
