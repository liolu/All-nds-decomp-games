/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov082_022235dc(...);
void func_ov082_02223fb0(...);
s32 func_020a74d8(...);
void func_02016c74(...);
s32 func_020a6f4c(...);
void func_020a6cf8(...);
s32 func_020b439c(...);
void func_ov082_02223558(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov082_02228328;

void func_ov082_02226a58(s8 *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r4;

    var_r4 = (s32) (0);
    do {
        func_ov082_02223fb0((s32) sp14, func_ov082_022235dc(arg0 + 0x400, var_r4));
        temp_r7 = (s32) (func_020a74d8((s32) sp14));
        func_02016c74((s32) sp14);
        if (temp_r7 != 0) {
            func_ov082_02223fb0((s32) spC, func_ov082_022235dc(arg0 + 0x400, var_r4));
            temp_r7_2 = (s32) (func_020a6f4c((s32) spC));
            func_02016c74((s32) spC);
            if (temp_r7_2 != 0) {
                func_020a6cf8((s32) sp1C, (s32) &data_021ec67c);
                func_020b439c((s32) &data_021ebfe8, 0x303, 0x64, 0x258, sp1C, 0, 1);
                M2C_FIELD(arg0, s32 *, 0x8D8) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x8D8) + 1));
                if (M2C_FIELD(arg0, s32 *, 0x8D8) != 4) {
                    func_ov082_02223558(func_ov082_022235dc((s32) (arg0 + 0x400), var_r4));
                } else {
                    func_ov082_02223558(func_ov082_022235dc((s32) (arg0 + 0x400), var_r4));
                    M2C_FIELD(arg0, s8 *, 0x8E8) = (s8) (0);
                    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov082_02228328));
                }
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
}
