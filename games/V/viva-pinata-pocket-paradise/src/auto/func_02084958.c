/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02084504();                             /* extern */
M2C_UNK func_0208c11c();               /* extern */
extern M2C_UNK data_020ced38;

void func_02084958(s32 arg0, s32 arg1) {
    if ((M2C_FIELD(&data_020ced38, u8 *, 0) != 0) && (func_02084504(arg1) != 0)) {
        func_0208c11c(arg0, M2C_FIELD(&data_020ced38, s32 *, 8), arg1);
        M2C_FIELD(&data_020ced38, s32 *, 8) = (s32) (M2C_FIELD(&data_020ced38, s32 *, 8) + arg1);
    }
}
