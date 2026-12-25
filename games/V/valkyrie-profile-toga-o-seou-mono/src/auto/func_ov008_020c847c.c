/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov008_020c5a00();
void func_ov008_020c5b74();
void func_ov008_020d2014();
M2C_UNK func_0204e410();                         /* extern */
M2C_UNK func_0204f954();                            /* extern */
extern M2C_UNK data_020bcc00;

void func_ov008_020c847c(void *arg0) {
    s32 temp_z;
    s32 temp_r5;
    s32 temp_r5_2;
    void **temp_r0;
    void **temp_r0_2;
    void *var_r6;
    u8 var_r7;
    void **var_r8;
    void **temp_r0_3;
    void **temp_r0_4;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_ov008_020c5a00(temp_r5);
            func_0204e410(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_ov008_020c5b74(temp_r5_2);
            func_0204e410(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    }
    if (M2C_FIELD(arg0, void ***, 0xCC) != 0) {
        func_0204f954();
        temp_r0 = M2C_FIELD(arg0, void ***, 0xCC);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0xCC) = NULL;
    }
    if (M2C_FIELD(arg0, void ***, 0xD0) != 0) {
        func_0204f954();
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0xD0);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 0x1C)(temp_r0_2, 0);
        M2C_FIELD(arg0, void ***, 0xD0) = NULL;
    }
    var_r6 = arg0 + 0x30;
    var_r7 = 0;
    do {
        var_r8 = M2C_FIELD(var_r6, void ***, 0xC);
    loop_14:
        if (var_r8 != (var_r6 + 4)) {
            temp_r0_3 = var_r8;
            var_r8    = M2C_FIELD(var_r8, void ***, 8);
            if (!(temp_r0_3 == 0) && (temp_r0_3 != 0)) {
                M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0), M2C_UNK(**)(), 4)(temp_r0_3);
            }
            goto loop_14;
        }
        var_r7 += 1;
        var_r6 += 0x14;
    } while ((u32) var_r7 < 7U);
    func_ov008_020d2014(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x48));
    if (M2C_FIELD(arg0, void ***, 0xD4) == 0) {
        return;
    }
    func_0204f954();
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0xD4);
    M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 0x1C)(temp_r0_4, 0);
    M2C_FIELD(arg0, void ***, 0xD4) = NULL;
}
