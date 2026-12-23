/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202fe7c();                         /* extern */
s32 func_020300f4();                                /* extern */
s32 func_02030130();                                /* extern */
extern s8 data_020badbc;

void func_02050714(void) {
    if ((func_020300f4() != 0) && (func_02030130() != 0)) {
        data_020badbc = 0x19;
        func_0202fe7c(3);
    }
}
