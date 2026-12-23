/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005d44();                         /* extern */
M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0203a070();                         /* extern */
M2C_UNK func_02047c70();                         /* extern */

s32 func_020d02dc(s32 arg0) {
    func_02005d44(arg0 + 0x148);
    func_0203a070(arg0 + 0x88);
    func_02047c70(arg0);
    func_02009958(arg0);
    return arg0;
}
