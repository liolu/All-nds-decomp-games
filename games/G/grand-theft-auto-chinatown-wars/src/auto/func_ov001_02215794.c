/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212fe5c();                   /* extern */
M2C_UNK func_02134d50();                         /* extern */
s32 func_02134d74();                             /* extern */
M2C_UNK func_02136a60();                            /* extern */
extern s32 data_ov001_0221d964;

s32 func_ov001_02215794(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r6 = func_02134d74(1);
    temp_r0 = func_0212fe5c(data_ov001_0221d964, arg0, arg1);
    if (temp_r0 == 0) {
        func_02136a60();
    }
    func_02134d50(temp_r6);
    return temp_r0;
}
