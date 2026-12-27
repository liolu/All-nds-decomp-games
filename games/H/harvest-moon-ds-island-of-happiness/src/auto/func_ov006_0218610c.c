#include "m2c.h"

M2C_UNK func_020109e8();                            /* extern */
M2C_UNK func_02010ce4();                      /* extern */
M2C_UNK func_02011efc();                 /* extern */
M2C_UNK func_020131e0();                     /* extern */
s32 func_ov006_0218af6c(); /* extern */
void *func_ov006_0218c89c();        /* extern */
s32 func_ov006_0218db80(); /* extern */
extern M2C_UNK data_ov006_02191d8c;
extern void *data_ov006_02195048;
extern M2C_UNK func_ov006_02186250;

void func_ov006_0218610c(void) {
    M2C_UNK sp0;

    data_ov006_02195048                         = func_ov006_0218c89c(0xA0, 4);
    M2C_FIELD(data_ov006_02195048, s32 *, 0x98) = func_ov006_0218af6c(&data_ov006_02191d8c, &sp0, 0x20);
    func_020109e8();
    func_02011efc(data_ov006_02195048, M2C_FIELD(data_ov006_02195048, s32 *, 0x98));
    func_020131e0(0);
    func_02010ce4(data_ov006_02195048 + 0x94);
    M2C_FIELD(data_ov006_02195048, s32 *, 0x9C) = func_ov006_0218db80(0, &func_ov006_02186250, 0, 0xC8);
}
