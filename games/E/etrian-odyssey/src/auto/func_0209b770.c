/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"

M2C_UNK func_02019798(s32);                         /* extern */
s32 func_02019f34();                                /* extern */
void *func_02039438();                              /* extern */
s8 func_02039ef0(s32);                              /* extern */
s32 func_0203a014();                                /* extern */
M2C_UNK func_020483d8();                            /* extern */
M2C_UNK func_02061e94(s32);                         /* extern */
M2C_UNK func_020aeab8(void *);                      /* extern */
s32 func_020ba4b4();                                /* extern */
extern M2C_UNK data_020e1c30;
extern M2C_UNK data_020e1c54;

s32 func_0209b770(void *arg0) {
    s32 temp_gt;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r9;
    s32 var_r7;
    u32 var_r5;
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    temp_r4                       = func_02019f34();
    func_020483d8();
    func_02019798(0x154);
    func_02019798(0x155);
    func_02019798(0x156);
    func_02019798(0x157);
    func_02019798(0x158);
    func_02019798(0xA);
    func_02019798(0x33);
    M2C_FIELD(arg0, s32 *, 0x12C) = (s32) (func_02019f34() - temp_r4);
    func_020aeab8(arg0 + 0x174);
    temp_r6                       = func_0203a014();
    temp_gt                       = temp_r6 > 0;
    var_r7                        = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    for (; var_r7 < temp_r6; var_r7 += 1) {
        M2C_FIELD((arg0 + var_r7), s8 *, 0x134) = func_02039ef0(var_r7);
        temp_r0                                 = func_02039438();
        temp_r5 =
            *((M2C_UNK *) ((s8 *) &data_020e1c30 + (M2C_FIELD(temp_r0, s32 *, 0) * 4))) + (M2C_FIELD(temp_r0, u8 *, 0x4A) * 4);
        temp_r9 = func_02019f34();
        func_02019798(temp_r5);
        func_02019798(temp_r5 + 1);
        func_02019798(temp_r5 + 2);
        func_02019798(temp_r5 + 3);
        if ((func_02019f34() - temp_r9) != 0) {
            M2C_FIELD(arg0, s32 *, 0x16C) = (s32) (M2C_FIELD(arg0, s32 *, 0x16C) + 1);
        }
        M2C_FIELD((arg0 + (var_r7 * 4)), s32 *, 0x13C) = temp_r5;
        M2C_FIELD(arg0, s32 *, 0x130)                  = (s32) (M2C_FIELD(arg0, s32 *, 0x130) + 1);
    }
    var_r5 = 0;
    do {
        func_02061e94(*((M2C_UNK *) ((s8 *) &data_020e1c54 + (var_r5 * 4))));
        var_r5 += 1;
    } while (var_r5 < 0xDU);
    M2C_FIELD(arg0, s32 *, 0x180) = func_020ba4b4();
    return 1;
}
