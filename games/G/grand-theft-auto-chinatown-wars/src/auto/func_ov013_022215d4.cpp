/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov013_022211e8(...);
void func_ov013_02220d5c(...);
void func_01fff558(...);
void func_020a75d0(...);
void func_02002a58(...);
extern M2C_UNK data_ov013_02229050;

void func_ov013_022215d4(s8 *arg0, s32 arg1) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x2DC) = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2DC) < 8) {
        do {
            func_ov013_02220d5c(func_ov013_022211e8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x2DC)), arg1);
            M2C_FIELD(arg0, s32 *, 0x2DC) += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x2DC) < 8);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x2E5) != 0) && (M2C_FIELD(arg0, u8 *, 0x2E8) == 0) && (M2C_FIELD(arg0, u8 *, 0x2E7) == 0) &&
        (arg1 != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov013_02229050));
        func_020a75d0(arg0 + 0x2EC, sp0);
        func_02002a58(sp0);
    }
}
}
