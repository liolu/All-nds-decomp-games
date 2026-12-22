/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                    /* extern */
s32 func_02020cc0();           /* extern */
s32 func_020215fc();                         /* extern */
extern s32 data_022c9528;
extern s32 data_022c952c;
extern s32 data_022c9530;

s32 func_0202163c(u8 *arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_r6;
    u8 *var_r7;
    u8 temp_r0;

    var_r7        = arg0;
    data_022c952c = 0;
    data_022c9530 = 0;
    data_022c9528 = 0;
    var_r6        = arg1;
    if (*var_r7 != 0) {
        do {
            if ((data_022c9528 != 0) && (func_020215fc(1) != 0)) {
                var_r6 += 0x40;
            }
            temp_r0 = *var_r7;
            var_r7 += 1;
            data_022c952c = func_02020cc0(temp_r0, var_r6, data_022c9530, arg2);
            if (func_020215fc() != 0) {
                var_r6 += 0x40;
            }
        } while (*var_r7 != 0);
    }
    return func_02003030(data_022c9528 + 7, 8) * 2;
}
