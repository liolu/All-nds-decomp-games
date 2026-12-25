/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020c68bc(void *arg0) {
    void *var_r3;
    void *temp_r8;
    void *temp_r6_2;
    u8 temp_r2;
    u8 temp_r1;
    s32 var_ip;
    s32 temp_r9;
    s32 temp_r7;
    s32 temp_r6;

    var_r3 = M2C_FIELD(arg0, void **, 0x340);
    var_ip = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x344) <= 0) {
        return;
    }
    do {
        temp_r2 = M2C_FIELD(var_r3, u8 *, 0);
        temp_r1 = M2C_FIELD(var_r3, u8 *, 1);
        temp_r9 = *(s32 *) (M2C_FIELD(arg0, s32 *, 0x24) + (((temp_r1 * M2C_FIELD(arg0, s32 *, 0x28)) + temp_r2) * 0x10));
        if ((temp_r9 >= 0) && (temp_r9 <= 0xFFFF)) {
            temp_r8                            = arg0 + ((temp_r9 >> 0xA) * 4);
            temp_r7                            = M2C_FIELD(temp_r8, s32 *, 0x134);
            temp_r6                            = M2C_FIELD(temp_r8, s32 *, 0x34);
            *(s32 *) (temp_r6 + (temp_r7 * 8)) = temp_r9;
            temp_r6_2                          = temp_r6 + (temp_r7 * 8);
            M2C_FIELD(temp_r6_2, u8 *, 4)      = temp_r2;
            M2C_FIELD(temp_r6_2, u8 *, 5)      = temp_r1;
            M2C_FIELD(temp_r6_2, s8 *, 6)      = 1;
            M2C_FIELD(temp_r8, s32 *, 0x134)   = (s32) (temp_r7 + 1);
        }
        var_ip += 1;
        var_r3 += 2;
    } while (var_ip < (s32) M2C_FIELD(arg0, s32 *, 0x344));
}
