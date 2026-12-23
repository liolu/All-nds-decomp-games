/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193a4();                         /* extern */
s32 func_020195a0();                                /* extern */
extern s32 data_0215821c;

s32 func_0201a344(void) {
    if (data_0215821c != 2) {
        return 1;
    }
    func_020193a4(3);
    return func_020195a0();
}
