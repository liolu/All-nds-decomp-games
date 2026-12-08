/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_02093a94(s32, M2C_UNK **);             /* extern */
extern M2C_UNK data_020e60e4;
extern s32 data_020fc268;

M2C_UNK **func_ov000_0210df00(M2C_UNK **arg0) {
    *arg0 = &data_020e60e4;
    func_02093a94(data_020fc268, arg0);
    return arg0;
}
