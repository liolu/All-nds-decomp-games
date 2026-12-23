/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02014540();                         /* extern */
M2C_UNK func_02018178();                         /* extern */

s32 func_02042004(s32 arg0) {
    func_02014540(arg0 + 0x5C);
    func_02018178(arg0);
    func_02009958(arg0);
    return arg0;
}
