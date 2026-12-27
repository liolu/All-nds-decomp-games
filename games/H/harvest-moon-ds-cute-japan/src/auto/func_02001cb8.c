#include "m2c.h"
typedef struct {
    s32 a, b;
} Pair;
void func_02001a24(void *, s32, u16, s32, s32, s32, s32);
void func_020c8c8c(s32);
s32 func_02139de4(Pair, s32 *);
extern s32 data_0216bb9c;
extern Pair data_022eafc0;
void func_02001cb8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, u16 *, 0x806) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = -0xA;
    temp_r0                       = func_02139de4(data_022eafc0, &data_0216bb9c);
    func_02001a24(arg0, temp_r0, M2C_FIELD(arg0, u16 *, 0x806), arg2, 0xC, arg1, 0);
    func_020c8c8c(temp_r0);
}
