/* compiler: 2.0/sp2p2 */
#include "m2c.h"
void func_0204fb58();
void func_020504dc(s32 arg0) {
    s8 *temp_r0;
    s8 *temp_r0_2;
    s8 *var_r0;
    s32 var_r2;
    s8 *temp_r5;
    s8 *var_r6;
    s8 *temp_r7;

    var_r6 = M2C_FIELD(arg0, s8 **, 0xC4);
    do {
        var_r6 = M2C_FIELD(var_r6, s8 **, 0xC8);
        if ((s32) M2C_FIELD(var_r6, s32 *, 0x10) > 0) {
            var_r0  = M2C_FIELD(var_r6, s8 **, 8);
            temp_r5 = var_r6 + 4;
            if (var_r0 != temp_r5) {
                do {
                    temp_r7 = M2C_FIELD(var_r0, s8 **, 4);
                    func_0204fb58(var_r0);
                    var_r0 = temp_r7;
                } while (temp_r7 != temp_r5);
            }
            temp_r0_2                     = var_r6 + 4;
            M2C_FIELD(var_r6, s8 **, 8)   = temp_r0_2;
            M2C_FIELD(var_r6, s8 **, 0xC) = temp_r0_2;
        }
    } while (var_r6 != M2C_FIELD(arg0, s8 **, 0xC4));
    var_r2 = 0;
    do {
        ((struct {
            u8 p[0x44];
            s32 e[1];
        } *) (arg0))
            ->e[var_r2] = 0;
        var_r2 += 1;
    } while (var_r2 < 0x20);
}
