/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020312b8();                            /* extern */
extern s32 data_020ada60;

void func_02031248(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        M2C_FIELD(arg0, u8 *, 0x10) = 0U;
        data_020ada60 -= 1;
        func_020312b8();
    }
}
