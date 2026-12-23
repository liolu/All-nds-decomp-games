/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020243f0();                            /* extern */
M2C_UNK func_020d06c4();    /* extern */
M2C_UNK func_020d0a04();                         /* extern */
s32 func_020d0a14();                             /* extern */
extern s8 data_02103d34;
extern M2C_UNK data_02103d3e;

void func_020243bc(void) {
    func_020243f0();
    func_020d06c4(0x20, 4, &data_02103d3e, 5);
    func_020d0a04(2);
    if (func_020d0a14(2) == 0) {
        data_02103d34 = 1;
    }
}
