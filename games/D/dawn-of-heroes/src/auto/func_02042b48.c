/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020347fc();                         /* extern */
M2C_UNK func_02035568();                            /* extern */
M2C_UNK func_02042b64();                         /* extern */

s32 func_02042b48(s32 arg0) {
    func_02035568();
    func_020347fc(arg0 + 0xC);
    func_02042b64(arg0);
    return arg0;
}
