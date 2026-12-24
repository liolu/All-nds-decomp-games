/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
s32 func_020acda0();
void func_020ac9dc();
s32 func_020b2b3c();
s32 func_020c111c();
s32 func_020a74f0();
void func_020abcc4();
s32 func_020bfc3c();
void func_02016c74();
void func_020c132c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216f14;
extern M2C_UNK data_ov000_02216f1c;

void func_ov000_022022a8(s32 arg0) {
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    s32 var_r7;

    if ((func_020a74d8(arg0 + 0x34) != 0) && (func_020a6f30(arg0 + 0x34) != 0) && (func_020acda0(arg0 + 0x34, 6, 0) == 0)) {
        func_020ac9dc(arg0 + 0x34, 0x100000);
    }
    if (func_020a74d8(arg0 + 0x2C) == 0) {
        if ((func_020b2b3c((s32) &data_021ebff0, 0x38) == 0) && (func_020c111c((s32) &data_021ebfe9, 0x34D) != 0) &&
            (func_020a74d8(arg0 + 0x1C) != 0)) {
            var_r7 = 0;
            var_r6 = 0;
            var_r4 = 0;
            if (func_020a74f0(arg0 + 0x1C) != 0) {
                func_020abcc4((s32) sp0, (s32) &data_021ec67c);
                var_r7 = 1;
                if (func_020a74d8((s32) sp0) == 0) {
                    var_r4 = 1;
                }
            }
            if ((var_r4 != 0) && (func_020bfc3c((s32) &data_021ebfe9) == 0)) {
                var_r6 = 1;
            }
            if (var_r7 != 0) {
                func_02016c74((s32) sp0);
            }
            if (var_r6 != 0) {
                func_020c132c((s32) &data_021ebfe9);
            }
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216f1c));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216f14));
}
