/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080f88();                            /* extern */
extern M2C_UNK data_020ce220;

s32 func_02081320(s8 arg0) {
    M2C_FIELD(&data_020ce220, s8 *, 0) = arg0;
    if ((s32) M2C_FIELD(&data_020ce220, s32 *, 8) < 3) {
        return 0;
    }
    func_02080f88();
    return 1;
}
