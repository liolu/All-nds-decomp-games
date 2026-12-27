#include "m2c.h"
typedef struct {
    s32 a, b;
} Pair;
void func_02001d20(void *, s32, u16, s32, s32, s32, s32);
void func_020ca170(s32);
s32 func_02132330(Pair, s32 *);
extern s32 data_02162b90;
extern Pair data_022c774c;
void func_02001bc0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, u16 *, 0x806) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = -0xA;
    temp_r0                       = func_02132330(data_022c774c, &data_02162b90);
    func_02001d20(arg0, temp_r0, M2C_FIELD(arg0, u16 *, 0x806), arg2, 0xC, arg1, 0);
    func_020ca170(temp_r0);
}
