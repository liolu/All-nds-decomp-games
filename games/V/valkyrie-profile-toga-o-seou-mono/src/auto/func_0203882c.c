/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020101b4();
s32 func_0203edc4();
void func_020388f8();
void func_020387ec();
extern s16 data_020b4940;
extern M2C_UNK func_020387a0;
extern M2C_UNK func_020387d0;

void *func_0203882c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 *var_r4;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;
    void *temp_r6;

    var_r4 = &data_020b4940;
    var_r1 = 0;
loop_1:
    if (*var_r4 != 0) {
        var_r1 += 1;
        var_r4 = (s16 *) ((s8 *) var_r4 + 0xEC);
        if (var_r1 < 4) {
            goto loop_1;
        }
    }
    if (var_r1 == 4) {
        return NULL;
    }
    temp_r4 = var_r1 * 0xEC;
    temp_r6 = (s8 *) &data_020b4940 + temp_r4;
    func_020101b4(temp_r6, 0, 0xEC);
    *(s16 *) ((s8 *) &data_020b4940 + temp_r4) = 1;
    temp_r0                                    = func_0203edc4();
    M2C_FIELD(temp_r6, s32 *, 8)               = temp_r0;
    if (temp_r0 == 0) {
        func_020388f8(temp_r6);
        return NULL;
    }
    M2C_FIELD(temp_r6, s32 *, 0x38)      = arg0;
    M2C_FIELD(temp_r6, s32 *, 0x3C)      = arg1;
    M2C_FIELD(temp_r6, s32 *, 0x40)      = arg2;
    M2C_FIELD(temp_r6, s32 *, 0x44)      = arg3;
    M2C_FIELD(temp_r6, M2C_UNK **, 0x78) = &func_020387a0;
    M2C_FIELD(temp_r6, void **, 0x7C)    = temp_r6;
    M2C_FIELD(temp_r6, M2C_UNK **, 0x80) = &func_020387d0;
    M2C_FIELD(temp_r6, void **, 0x84)    = temp_r6;
    func_020387ec(temp_r6);
    return temp_r6;
}
