/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558(...);
s32 func_ov013_02221898(...);
void func_ov013_022219e4(...);
void func_02002a58(...);
s32 func_ov013_02221654(...);
void func_ov013_022217e4(...);
extern M2C_UNK data_ov013_02228ea0;
extern M2C_UNK data_ov013_02229330;

void func_ov013_02221944(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x984) = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x984) < 0xA) {
        do {
            func_01fff558((s32) sp8, (s32) arg0, *(PAIR8 *) (&data_ov013_02228ea0));
            func_ov013_022219e4(func_ov013_02221898((s32) (arg0 + 0x1C), M2C_FIELD(arg0, s32 *, 0x984)), (s32) sp8);
            func_02002a58((s32) sp8);
            M2C_FIELD(arg0, s32 *, 0x984) += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x984) < 0xA);
    }
    M2C_FIELD(arg0, s32 *, 0x984) = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x984) < 2) {
        do {
            func_01fff558((s32) sp0, (s32) arg0, *(PAIR8 *) (&data_ov013_02229330));
            func_ov013_022217e4(func_ov013_02221654((s32) (arg0 + 0x38C), M2C_FIELD(arg0, s32 *, 0x984)), (s32) sp0);
            func_02002a58((s32) sp0);
            M2C_FIELD(arg0, s32 *, 0x984) += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x984) < 2);
    }
}
}
