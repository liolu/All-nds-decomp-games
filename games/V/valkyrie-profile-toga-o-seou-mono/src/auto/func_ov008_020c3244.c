/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0200f42c();
s32 func_ov008_020ccfcc();
extern M2C_UNK data_ov008_020d3000;

void func_ov008_020c3244(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp14[3];
    s32 temp_lr;
    s32 temp_r0;
    s32 var_r9;
    u8 temp_ip;
    u8 var_r6;
    u8 var_r7;

    var_r9  = arg1;
    temp_r0 = func_0200f42c(sp14, 9, *((M2C_UNK *) ((s8 *) &data_ov008_020d3000 + (M2C_FIELD(arg0, u16 *, 4) * 4))), arg3);
    var_r6  = M2C_FIELD(arg0, u8 *, 0x10);
    var_r7  = 0;
    if ((temp_r0 > 0) && (temp_r0 > 0)) {
        do {
            temp_lr = *(s8 *) ((s8 *) sp14 + var_r7) - 0x30;
            if (temp_lr > 0) {
                var_r6 = 1;
            }
            if ((var_r6 != 0) || (var_r7 == (temp_r0 - 1))) {
                temp_ip = M2C_FIELD(arg0, u8 *, 2);
                func_ov008_020ccfcc(M2C_FIELD(arg0, s32 *, 8), var_r9, arg2,
                                    (s32) (u8) ((temp_lr * temp_ip) + M2C_FIELD(arg0, u8 *, 0)),
                                    (s32) M2C_FIELD(arg0, u8 *, 1), temp_ip, (s32) M2C_FIELD(arg0, u8 *, 3),
                                    M2C_FIELD(arg0, s32 *, 0xC), 0xFF);
            }
            var_r7 += 1;
            var_r9 = (s32) (u8) (var_r9 + 1);
        } while ((s32) var_r7 < temp_r0);
    }
}
