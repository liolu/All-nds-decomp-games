/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201ccd8();    /* extern */
s32 func_ov006_0218b83c();  /* extern */
void *func_ov006_0218c89c();            /* extern */
s32 func_ov006_0218db80(); /* extern */
extern void *data_ov006_021950a8;
extern M2C_UNK func_ov006_0218d314;

void func_ov006_0218d278(void) {
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r6;
    void *temp_r0;
    void *temp_r1;

    temp_r0             = func_ov006_0218c89c(0x80C, 4);
    data_ov006_021950a8 = temp_r0;
    func_0201ccd8(0x200, temp_r0, 0x800);
    var_r5 = 0;
    var_r6 = 0;
    do {
        temp_r0_2 = func_ov006_0218b83c(0x40, data_ov006_021950a8 + var_r6, 8);
        var_r6 += 0x400;
        temp_r1 = data_ov006_021950a8 + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x800) = temp_r0_2;
    } while (var_r5 < 2);
    M2C_FIELD(data_ov006_021950a8, s32 *, 0x808) = func_ov006_0218db80(1, &func_ov006_0218d314, 0, 0xC8);
}
