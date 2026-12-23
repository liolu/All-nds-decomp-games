/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02118edc();                            /* extern */
M2C_UNK func_02119174();                         /* extern */
s32 func_02119184();                             /* extern */
extern u8 data_0215819c;

void func_02016f48(void) {
    if (data_0215819c != 0) {
        func_02118edc();
        func_02119174(4);
        if (func_02119184(4) == 0) {
            data_0215819c = 0;
        }
    }
}
