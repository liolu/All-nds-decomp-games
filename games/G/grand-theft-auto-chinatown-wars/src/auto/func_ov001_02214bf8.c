/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02214bac();         /* extern */
s32 func_ov001_02215f44();                          /* extern */

s32 func_ov001_02214bf8(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov001_02215f44();
    func_ov001_02214bac(arg0, arg1, temp_r0);
    return temp_r0;
}
