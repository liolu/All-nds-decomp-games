/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204e330();
void func_ov002_020eae68();
void func_ov002_020dbfcc();
void func_0204ffe4();
extern s32 data_020b8260;
extern M2C_UNK data_ov002_020f3cf8;

s32 func_ov002_020eebb0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r0;
    s32 var_r1;
    s32 temp_r1;
    void *temp_r2;
    s32 temp_r3;
    s32 temp_r4;
    void *temp_r4_2;
    void *temp_r5;
    s32 var_r6;

    var_r1    = arg1;
    temp_r4   = arg0 + 0x134 + (var_r1 << 5);
    temp_r4_2 = M2C_FIELD((arg0 + (var_r1 * 0x10) + (arg2 * 4)), void **, 0x114);
    temp_r5   = temp_r4 + (arg2 * 8);
    if (*(u8 *) (temp_r4 + (arg2 * 8)) == 0) {
        return arg0;
    }
    temp_r3 = M2C_FIELD(temp_r5, u8 *, 4);
    if (temp_r3 == 0) {
        var_r6 = 1;
        if ((var_r1 == 0) && (arg2 == 1)) {
            var_r1 = (s32) M2C_FIELD(arg0, u8 *, 0x15);
            if (var_r1 == 1) {
                var_r6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x118), u8 *, 0x164);
            }
        }
        if ((temp_r0_2 = func_0204e330(0x64, var_r1, arg2, temp_r3)) != 0) {
            func_ov002_020eae68(temp_r0_2);
            M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_ov002_020f3cf8;
            M2C_FIELD(temp_r0_2, s8 *, 0x24)    = 0;
        }
        temp_r2 = M2C_FIELD(temp_r4_2, void **, 0x20);
        func_ov002_020dbfcc(temp_r0_2, var_r6, temp_r2, (s32) M2C_FIELD(temp_r4_2, u8 *, 0x164),
                            (s32) M2C_FIELD(temp_r2, u16 *, 0x74), 0);
        if (M2C_FIELD(temp_r5, u8 *, 5) != 1) {
            M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x20), s8 *, 0x79) = 1;
            temp_r1                                                    = M2C_FIELD(temp_r5, u8 *, 5);
            if (((u32) temp_r1 >= 4U) && ((u32) temp_r1 <= 8U)) {
                M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x20), u8 *, 0x5E) = temp_r1;
            }
        }
        func_0204ffe4(data_020b8260, temp_r0_2);
        M2C_FIELD(temp_r5, u8 *, 4) = (u8) M2C_FIELD(temp_r5, u8 *, 1);
    } else {
        M2C_FIELD(temp_r5, u8 *, 4) = (u8) (temp_r3 - 1);
    }
    temp_r0                     = M2C_FIELD(temp_r5, u8 *, 0) - 1;
    M2C_FIELD(temp_r5, u8 *, 0) = temp_r0;
    return (s32) temp_r0;
}
