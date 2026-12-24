#include "m2c.h"
extern "C" {
void func_0204d1ec(...);
void func_0204b260(...);
void func_0204f320(...);
M2C_UNK func_0204b1f8(...);

void func_0204b2f4(s8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 temp_r5;
    s8 *var_r6;
    s8 *temp_r7;
    s32 temp_r0;
    s8 *temp_r4;
    s32 temp_r1;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x14));
    switch (temp_r1) {
        case 4:
            func_0204d1ec(M2C_FIELD(arg0, s8 **, 0x28) + 0x24, temp_r1, arg2);
            return;
        case 5:
            temp_r4 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x28));
            temp_r0 = (s32) (M2C_FIELD(temp_r4, s32 *, 0x24));
            if (temp_r0 == 0) {
                return;
            }
            func_0204b260(temp_r0, temp_r4 + 0x28, temp_r4);
            func_0204f320(M2C_FIELD(temp_r4, s32 *, 0x24));
            M2C_FIELD(temp_r4, s32 *, 0x24) = (s32) (0);
            return;
        case 6:
            temp_r7 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x28));
            var_r6  = (s8 *) (M2C_FIELD(temp_r7, s8 **, 4));
            if (M2C_FIELD(temp_r7, s32 *, 8) == 0) {
                return;
            }
            temp_r5 = (s32) (M2C_FIELD(temp_r7, s32 *, 0));
            var_r4  = (s32) (0);
            if (temp_r5 > 0) {
                do {
                    func_0204b260(M2C_FIELD(temp_r7, s32 *, 8), M2C_FIELD(var_r6, s32 *, 0x2C), var_r6 + 4);
                    func_0204b1f8(M2C_FIELD(temp_r7, s32 *, 8));
                    var_r4 += 1;
                    var_r6 += 0x34;
                } while (var_r4 < temp_r5);
            }
            func_0204f320(M2C_FIELD(temp_r7, s32 *, 8));
            M2C_FIELD(temp_r7, s32 *, 8) = (s32) (0);
            return;
    }
}
}
