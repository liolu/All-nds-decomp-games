#include "m2c.h"
typedef struct {
    u8 a : 1;
    u8 b : 1;
    u8 rest : 6;
} Bits;
void func_0211b088(void *);
void func_0211b0b4(void *, s32, s32);
void func_02013f44(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0211b088((s8 *) arg0 + 0x14);
    func_0211b0b4((s8 *) arg0 + 0x14, arg2, arg3);
    M2C_FIELD(arg0, s8 *, 0x21)        = 1;
    ((Bits *) ((s8 *) arg0 + 0x2E))->a = 1;
    ((Bits *) ((s8 *) arg0 + 0x2E))->b = 1;
}
