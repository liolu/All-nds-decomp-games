#include "m2c.h"

M2C_UNK func_ov006_02172f74();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02177520();                      /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
extern M2C_UNK func_ov006_02181728;

void func_ov006_021816e8(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    func_ov006_02177520();
    func_ov006_02172f74(1);
    func_ov006_02176ea8(&func_ov006_02181728);
}
