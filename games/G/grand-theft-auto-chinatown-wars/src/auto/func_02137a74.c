/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021373d4();
void func_02135d58();
void func_021373e4();
void func_02137a74(s32 arg0) {
    s32 var_r4;
    s32 var_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r5;

    var_r5 = arg0;
    func_021373d4();
    var_r6 = 0;
    var_r4 = var_r5 + 0x18;
    do {
        temp_r0 = M2C_FIELD(var_r5, void **, 0x18);
        if (temp_r0 != 0) {
            var_r1 = M2C_FIELD(temp_r0, void **, 0x18);
            if (var_r4 == var_r1) {
                M2C_FIELD(temp_r0, void **, 0x18) = (void *) M2C_FIELD(var_r5, void **, 0x1C);
                func_02135d58((s32) temp_r0, 0x3C);
            } else {
                if (var_r1 != 0) {
                loop_5:
                    temp_r0_2 = M2C_FIELD(var_r1, void **, 4);
                    if (var_r4 != temp_r0_2) {
                        var_r1 = temp_r0_2;
                        if (temp_r0_2 != 0) {
                            goto loop_5;
                        }
                    }
                }
                M2C_FIELD(var_r1, void **, 4) = (void *) M2C_FIELD(var_r5, void **, 0x1C);
                func_02135d58((s32) var_r1, 8);
            }
        }
        var_r6 += 1;
        var_r5 += 8;
        var_r4 += 8;
    } while (var_r6 < 4);
    func_021373e4();
}
