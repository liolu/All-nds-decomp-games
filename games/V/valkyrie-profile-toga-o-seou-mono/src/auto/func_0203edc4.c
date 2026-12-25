/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020101b4();
void func_020394a0();
extern s32 data_020b58d4;

s32 func_0203edc4(void) {
    s32 *var_r1;
    s32 var_r6;
    s32 temp_r7;

    var_r1 = &data_020b58d4;
    var_r6 = 0;
loop_1:
    if (*var_r1 != 0) {
        var_r6 += 1;
        var_r1 = (s32 *) ((s8 *) var_r1 + 0x3C);
        if (var_r6 < 4) {
            goto loop_1;
        }
    }
    if (var_r6 == 4) {
        return 0;
    }
    temp_r7 = (var_r6 * 0x3C) + (s32) &data_020b58d4;
    func_020101b4(temp_r7, 0, 0x3C);
    M2C_FIELD(temp_r7, s32 *, 0)   = 1;
    M2C_FIELD(temp_r7, s32 *, 4)   = var_r6;
    M2C_FIELD(temp_r7, s32 *, 8)   = 0;
    M2C_FIELD(temp_r7, s32 *, 0xC) = 0;
    func_020394a0(0x1F4, 0xAC44, temp_r7 + 0x30, temp_r7 + 0x32);
    M2C_FIELD(temp_r7, s8 *, 0x28) = 0;
    M2C_FIELD(temp_r7, s8 *, 0x29) = 0;
    M2C_FIELD(temp_r7, s8 *, 0x2A) = 0;
    M2C_FIELD(temp_r7, s8 *, 0x2B) = 0;
    M2C_FIELD(temp_r7, s8 *, 0x2C) = 0;
    M2C_FIELD(temp_r7, s8 *, 0x2D) = 0;
    M2C_FIELD(temp_r7, s8 *, 0x2E) = 0;
    M2C_FIELD(temp_r7, s8 *, 0x2F) = 0;
    return temp_r7;
}
