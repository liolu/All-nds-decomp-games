/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200609c();                 /* extern */
s32 func_ov006_02176f30();                          /* extern */
s32 func_ov006_0218af6c();         /* extern */
s32 func_ov006_0218b83c();     /* extern */
void *func_ov006_0218c89c();        /* extern */
extern M2C_UNK data_ov006_021929e4;
extern M2C_UNK data_ov006_021929ec;
extern void *data_ov006_02195080;

void func_ov006_0218bc58(void) {
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r8;
    s32 var_r8_2;
    void *temp_r0;

    temp_r0                                      = func_ov006_0218c89c(0x680, 4);
    data_ov006_02195080                          = temp_r0;
    M2C_FIELD(data_ov006_02195080, s32 *, 0x670) = func_ov006_0218b83c(0x20, temp_r0 + 0x10, 0x30);
    if (func_ov006_02176f30() == 6) {
        var_r7 = 0;
        var_r8 = 0;
        do {
            M2C_FIELD((data_ov006_02195080 + (var_r7 * 4)), s32 *, 0x674) =
                func_ov006_0218af6c(*((M2C_UNK *) ((s8 *) &data_ov006_021929e4 + (var_r7 * 4))), 0, 4);
            func_0200609c(data_ov006_02195080 + var_r8, M2C_FIELD((data_ov006_02195080 + (var_r7 * 4)), s32 *, 0x674));
            var_r7 += 1;
            var_r8 += 8;
        } while (var_r7 < 2);
        return;
    }
    var_r8_2 = 0;
    var_r7_2 = 0;
    do {
        M2C_FIELD((data_ov006_02195080 + (var_r8_2 * 4)), s32 *, 0x674) =
            func_ov006_0218af6c(*((M2C_UNK *) ((s8 *) &data_ov006_021929ec + (var_r8_2 * 4))), 0, 4);
        func_0200609c(data_ov006_02195080 + var_r7_2, M2C_FIELD((data_ov006_02195080 + (var_r8_2 * 4)), s32 *, 0x674));
        var_r8_2 += 1;
        var_r7_2 += 8;
    } while (var_r8_2 < 2);
}
