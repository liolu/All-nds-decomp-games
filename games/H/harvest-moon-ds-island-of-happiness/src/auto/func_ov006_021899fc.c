#include "m2c.h"

s32 func_02026040();                       /* extern */
M2C_UNK func_ov006_02188cb8();               /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
extern M2C_UNK func_ov006_02189990;

void func_ov006_021899fc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov006_02188d34();
        func_ov006_02188cb8(0xA);
        return;
    }
    if (func_02026040(&func_ov006_02189990) != 0) {
        func_ov006_02188d34();
        func_ov006_02188cb8(0xA);
        return;
    }
    func_ov006_02188cb8(1);
}
