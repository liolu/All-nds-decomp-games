#include "m2c.h"
typedef struct {
    s32 a, b;
} Pair;
void func_0200189c(void *, s32, u16, s32, s32, s32, s32);
void func_020c3008(s32);
s32 func_02130554(Pair, s32 *);
extern s32 data_02161e78;
extern Pair data_022be1bc;
void func_02001b30(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, u16 *, 0x806) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = -0xA;
    temp_r0                       = func_02130554(data_022be1bc, &data_02161e78);
    func_0200189c(arg0, temp_r0, M2C_FIELD(arg0, u16 *, 0x806), arg2, 0xC, arg1, 0);
    func_020c3008(temp_r0);
}
