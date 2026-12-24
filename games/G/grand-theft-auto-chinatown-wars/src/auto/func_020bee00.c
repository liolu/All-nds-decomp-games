/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a5164();                         /* extern */
M2C_UNK func_020bee34();                         /* extern */
M2C_UNK func_020bee3c();                         /* extern */
M2C_UNK func_020bee70();                         /* extern */

void func_020bee00(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020bee34(arg0 + 0x2F44);
        func_020bee3c(arg0 + 0x3568);
        return;
    }
    func_020a5164(arg0 + 0x2F44);
    func_020bee70(arg0 + 0x3568);
}
