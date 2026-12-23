/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020477dc();                            /* extern */
M2C_UNK func_02047c74();                            /* extern */
M2C_UNK func_020572f4();                   /* extern */
extern s32 data_02107b38;
extern M2C_UNK data_02107b3c;

void func_02047794(void) {
    if (data_02107b38 == 0) {
        data_02107b38 = 1;
        func_020572f4(&data_02107b3c);
        func_020477dc();
        func_02047c74();
    }
}
