#include "m2c.h"
typedef struct {
    s32 a, b;
} Pair;
void func_02001fe4(void *, s32, u16, s32, s32, s32, s32);
void func_020b1df8(s32);
s32 func_0211bb20(Pair, s32 *);
extern s32 data_0214b2bc;
extern Pair data_022cb938;
void func_02001e84(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, u16 *, 0x806) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = -0xA;
    temp_r0                       = func_0211bb20(data_022cb938, &data_0214b2bc);
    func_02001fe4(arg0, temp_r0, M2C_FIELD(arg0, u16 *, 0x806), arg2, 0xC, arg1, 0);
    func_020b1df8(temp_r0);
}
