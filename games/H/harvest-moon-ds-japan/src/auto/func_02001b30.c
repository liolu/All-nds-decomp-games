#include "m2c.h"
typedef struct {
    s32 a, b;
} Pair;
void func_020018a0(void *, s32, u16, s32, s32, s32, s32);
void func_020c4308(s32);
s32 func_021322bc(Pair, s32 *);
extern s32 data_02163a90;
extern Pair data_022bfdc4;
void func_02001b30(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, u16 *, 0x806) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = -0xA;
    temp_r0                       = func_021322bc(data_022bfdc4, &data_02163a90);
    func_020018a0(arg0, temp_r0, M2C_FIELD(arg0, u16 *, 0x806), arg2, 0xC, arg1, 0);
    func_020c4308(temp_r0);
}
