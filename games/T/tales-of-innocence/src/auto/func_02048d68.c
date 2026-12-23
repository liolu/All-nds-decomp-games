/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02048cb0();                    /* extern */
s32 func_02048d54();                                /* extern */

s32 func_02048d68(s32 arg0, s32 arg1) {
    func_02048cb0(arg0 + func_02048d54(), arg1);
    return arg0;
}
