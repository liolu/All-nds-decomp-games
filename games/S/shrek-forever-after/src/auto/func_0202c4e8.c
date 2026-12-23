/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ee6f0();                            /* extern */
M2C_UNK func_020ee990();                         /* extern */
s32 func_020ee9a0();                             /* extern */
extern u8 data_02141c7c;

void func_0202c4e8(void) {
    if (data_02141c7c != 0) {
        func_020ee6f0();
        func_020ee990(4);
        if (func_020ee9a0(4) == 0) {
            data_02141c7c = 0;
        }
    }
}
