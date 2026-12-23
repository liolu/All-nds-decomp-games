/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020195b0();             /* extern */
M2C_UNK func_02019824();               /* extern */
extern s32 data_0213c178;
extern M2C_UNK data_0213c188;

s32 func_02019588(s32 arg0, s32 arg1, s32 arg2) {
    func_02019824(func_020195b0(&data_0213c188, arg0, arg1), data_0213c178, arg2);
    return 0;
}
