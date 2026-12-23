/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f4f8();                   /* extern */
M2C_UNK func_020413bc();                            /* extern */
M2C_UNK func_02041854();                            /* extern */
extern s32 data_020c29a0;
extern M2C_UNK data_020c29a4;

void func_02041374(void) {
    if (data_020c29a0 == 0) {
        data_020c29a0 = 1;
        func_0203f4f8(&data_020c29a4);
        func_020413bc();
        func_02041854();
    }
}
