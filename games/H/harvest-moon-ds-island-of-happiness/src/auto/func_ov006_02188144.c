#include "m2c.h"

M2C_UNK func_0201c488();                            /* extern */
s32 func_0202c61c();                         /* extern */
s32 func_ov006_0218818c();                   /* extern */
M2C_UNK func_ov006_02188a58();               /* extern */

void func_ov006_02188144(M2C_UNK arg0, M2C_UNK arg1) {
    func_ov006_02188a58(2);
    if (func_0202c61c(arg1) != 0) {
        func_ov006_02188a58(7);
        return;
    }
    if (func_ov006_0218818c(arg0) != 0) {
        return;
    }
    func_0201c488();
}
