/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020b0128();                            /* extern */
M2C_UNK func_020b03c8();                         /* extern */
s32 func_020b03d8();                             /* extern */
extern u8 data_020ec784;

void func_0201bba4(void) {
    if (data_020ec784 != 0) {
        func_020b0128();
        func_020b03c8(4);
        if (func_020b03d8(4) == 0) {
            data_020ec784 = 0;
        }
    }
}
