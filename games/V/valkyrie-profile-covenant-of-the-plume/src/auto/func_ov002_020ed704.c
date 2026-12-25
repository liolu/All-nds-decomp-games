/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020ccd80();
s32 func_ov002_020d9758();
s32 func_ov002_020d97d4();
void func_ov002_020cd3a4();
extern s32 data_020bd660;

s32 func_ov002_020ed704(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r2;
    u16 *temp_r5;
    s32 var_r6;
    s32 temp_r4;
    u16 temp_r0;
    s32 *temp_r7;

    temp_r7                      = &data_020bd660;
    temp_r0_2                    = func_ov002_020ccd80(*temp_r7, 0x31F, 0);
    temp_r2                      = arg1 * 0x30;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_2;
    temp_r5                      = temp_r0_2 + temp_r2;
    var_r6                       = 0;
    if ((s32) * (u16 *) ((s8 *) temp_r0_2 + temp_r2) <= 0) {
        return temp_r0_2;
    }
    do {
        temp_r4 = func_ov002_020d9758(M2C_FIELD(*temp_r7, s32 *, 0x28), (s32) ((struct {
                                                                            u8 p[2];
                                                                            u16 v[1];
                                                                        } *) (temp_r5))
                                                                            ->v[var_r6]);
        if (func_ov002_020d97d4(M2C_FIELD(*temp_r7, s32 *, 0x28), (s32) ((struct {
                                                                      u8 p[2];
                                                                      u16 v[1];
                                                                  } *) (temp_r5))
                                                                      ->v[var_r6]) == 0) {
            func_ov002_020cd3a4(*temp_r7, temp_r4,
                                (s32) (u8) ((struct {
                                    u8 p[2];
                                    u16 v[1];
                                } *) (temp_r5))
                                    ->v[var_r6]);
        }
        temp_r0 = *temp_r5;
        var_r6 += 1;
    } while (var_r6 < (s32) temp_r0);
    return (s32) temp_r0;
}
