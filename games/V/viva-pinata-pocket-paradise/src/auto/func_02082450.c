/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02081394();                            /* extern */
extern M2C_UNK data_020ce320;
extern s8 data_020ce43c;

void func_02082450(s8 arg0) {
    if (M2C_FIELD(&data_020ce320, s32 *, 0x50) != -1) {
        data_020ce43c = arg0;
        func_02081394();
    }
}
