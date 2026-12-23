/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ebc10();                   /* extern */
M2C_UNK func_020edb54();                            /* extern */
M2C_UNK func_020edfd0();                            /* extern */
extern s32 data_0214d9e0;
extern M2C_UNK data_0214d9e4;

void func_020edb0c(void) {
    if (data_0214d9e0 == 0) {
        data_0214d9e0 = 1;
        func_020ebc10(&data_0214d9e4);
        func_020edb54();
        func_020edfd0();
    }
}
