/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020e9f94();
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov002_020f41e8;

void func_ov002_020eb90c(void *arg0, u16 arg1, s8 arg2, s32 arg3) {
    s32 var_r2;
    u8 temp_r1;

    if (!(M2C_FIELD(arg0, u16 *, 0x42) & arg1) && (arg3 == 1)) {
        var_r2 = 0;
    loop_5:
        if (!(arg1 & (u16) (1 << var_r2))) {
            var_r2 += 1;
            if (var_r2 < 0xA) {
                goto loop_5;
            }
        }
        temp_r1 = *(u8 *) ((s8 *) &data_ov002_020f41e8 + var_r2);
        if (temp_r1 != 0) {
            func_ov002_020e9f94(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x54), temp_r1, 0);
        }
    }
    M2C_FIELD(arg0, u16 *, 0x42) = arg1;
    M2C_FIELD(arg0, s8 *, 0x47)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x44)  = 0;
}
