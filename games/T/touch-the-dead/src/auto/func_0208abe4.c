/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02089260();                   /* extern */
M2C_UNK func_0208ac2c();                            /* extern */
M2C_UNK func_0208b090();                            /* extern */
extern s32 data_020d2248;
extern M2C_UNK data_020d224c;

void func_0208abe4(void) {
    if (data_020d2248 == 0) {
        data_020d2248 = 1;
        func_02089260(&data_020d224c);
        func_0208ac2c();
        func_0208b090();
    }
}
