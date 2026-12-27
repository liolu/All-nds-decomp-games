#include "m2c.h"
typedef struct {
    s32 a, b;
} Pair;
void func_02001de0(void *, s32, u16, s32, s32, s32, s32);
void func_020bf294(s32);
s32 func_02127350(Pair, s32 *);
extern s32 data_021580b8;
extern Pair data_022bcb4c;
void func_02001c80(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, u16 *, 0x806) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = -0xA;
    temp_r0                       = func_02127350(data_022bcb4c, &data_021580b8);
    func_02001de0(arg0, temp_r0, M2C_FIELD(arg0, u16 *, 0x806), arg2, 0xC, arg1, 0);
    func_020bf294(temp_r0);
}
