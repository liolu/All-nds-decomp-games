/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020693d4();
extern M2C_UNK data_020a1c0c;
extern M2C_UNK data_020b8c08;

void func_ov003_020be930(void *arg0) {
    s32 temp_r3;
    s32 var_r4;
    s32 temp_r1;
    s32 var_r2;
    s32 temp_r4;

    temp_r4                       = M2C_FIELD((arg0 + M2C_FIELD(arg0, u8 *, 0x147)), u8 *, 0x12A);
    var_r2                        = 0;
    temp_r1                       = ((temp_r4 - 1) * 0x148) + (s32) &data_020b8c08;
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) temp_r4;
    M2C_FIELD(arg0, s32 *, 0x120) = temp_r1;
    var_r4                        = 0;
    M2C_FIELD(arg0, s16 *, 0x124) = (s16) M2C_FIELD(temp_r1, u8 *, 0xE9);
    do {
        temp_r3 = M2C_FIELD((temp_r1 + var_r4), u8 *, 0xFF);
        var_r4 += 1;
        if (temp_r3 != 0) {
            var_r2 += M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020a1c0c + (temp_r3 * 2))), u8 *, -1);
        }
    } while (var_r4 < 5);
    M2C_FIELD(arg0, s16 *, 0x126) = var_r2;
    func_020693d4(temp_r1, 1);
}
