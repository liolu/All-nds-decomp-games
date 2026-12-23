/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ad18();                   /* extern */
M2C_UNK func_0208d040();                            /* extern */
M2C_UNK func_0208d4d8();                            /* extern */
extern s32 data_020d3f94;
extern M2C_UNK data_020d3f98;

void func_0208cff8(void) {
    if (data_020d3f94 == 0) {
        data_020d3f94 = 1;
        func_0208ad18(&data_020d3f98);
        func_0208d040();
        func_0208d4d8();
    }
}
