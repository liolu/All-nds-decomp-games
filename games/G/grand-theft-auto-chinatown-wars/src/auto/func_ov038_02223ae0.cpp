/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov038_02222d3c(...);
void func_020a8364(...);
void func_020a8384(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
void func_ov038_02224eb4(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov038_022276b8;

void func_ov038_02223ae0(s8 *arg0) {
    s32 sp24[2];
    s32 temp_r2;

    temp_r2 = (s32) (M2C_FIELD(arg0, s32 *, 0x5EC));
    if (temp_r2 > 0) {
        if (temp_r2 == 0xF) {
            func_ov038_02222d3c(arg0 + 0x5A8);
        }
        if (M2C_FIELD(arg0, s32 *, 0x5EC) == 1) {
            func_020a8364(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1, 1, 1);
        } else {
            func_020a8384(&data_021ec7a8, 0x4C3, arg0 + 0x5EC, 0, 0, 0, 0, 0, 0xD2, 0, 1, 1, 1);
        }
        M2C_FIELD(arg0, s32 *, 0x5EC) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x5EC) - 1));
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov038_022276b8));
        func_020b61e8(&data_021ebfe2, 0x1E, sp24);
        func_02002a58(sp24);
        return;
    }
    func_ov038_02224eb4(arg0, 3);
}
}
