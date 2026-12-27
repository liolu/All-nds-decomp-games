#include "engine.h"
#include "m2c.h"

void func_0200505c(M2C_UNK, M2C_UNK);
s32 func_020dc5d4(void *);
void func_020dc5f4(void *);
void func_020dc600(void *);
void func_020dcac4(s32, s32, s32);
void func_020dcbdc(s32, s32);

void func_020e919c(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x70) = (s8) arg1;
    if ((u8) arg1 == 6) {
        func_020dc5f4((void *) arg0);
        func_020dcbdc(arg0, 1);
        func_020dcac4(arg0, 0, (s32) M2C_FIELD((void *) func_020dc5d4((void *) arg0), s8 *, 5));
        M2C_FIELD(arg0, s8 *, 0x1D) = 0;
        func_0200505c(arg0 + 0x10, 0);
    } else if ((u8) arg1 == 1) {
        M2C_FIELD(arg0, s8 *, 0x1C) = 3;
        func_020dc600((void *) arg0);
    }
}
