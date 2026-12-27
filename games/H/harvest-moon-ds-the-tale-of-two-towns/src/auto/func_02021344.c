/* compiler: dsi/1.1 */
#include "m2c.h"

u16 *func_02014e98();                   /* extern */
M2C_UNK func_02020e84();                  /* extern */
extern s32 data_0205fdac;
extern s32 data_0205fe60;

void func_02021344(M2C_UNK arg0) {
    s32 temp_r5;
    u16 *temp_r0;
    u16 temp_r1;
    u16 var_ip;
    u16 var_r6;

    var_ip = 0;
    do {
        temp_r5 = (var_ip * 0x5D4) + data_0205fe60;
        if (M2C_FIELD(temp_r5, u8 *, 0x1D52) != 0) {
            M2C_FIELD(temp_r5, s16 *, 0x1D4A) = 0;
        }
        var_ip += 1;
    } while ((u32) var_ip < 0x10U);
    data_0205fdac = 0;
    var_r6        = 1;
    do {
        temp_r0 = func_02014e98(arg0, var_r6);
        if ((temp_r0 != NULL) && (temp_r1 = *temp_r0, (temp_r1 != 0xFFFF)) && (temp_r1 != 0)) {
            func_02020e84(temp_r0, var_r6);
        }
        var_r6 += 1;
    } while ((u32) var_r6 <= 0xFU);
}
