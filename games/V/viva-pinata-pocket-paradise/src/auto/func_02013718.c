/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020134b4();               /* extern */
extern M2C_UNK data_020bb6f4;

void func_02013718(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_020134b4(M2C_FIELD(&data_020bb6f4, s32 *, 8), arg0, arg1);
        func_020134b4(M2C_FIELD(&data_020bb6f4, s32 *, 4), arg0, arg1);
    }
}
