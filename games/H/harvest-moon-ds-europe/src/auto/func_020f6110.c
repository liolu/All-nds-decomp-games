#include "engine.h"
#include "m2c.h"

void func_02004bc4(M2C_UNK, M2C_UNK);
s32 func_020ea0b0(void *);
void func_020ea0d0(void *);
void func_020ea0dc(void *);
void func_020ea5a0(s32, s32, s32);
void func_020ea6b8(s32, s32);

void func_020f6110(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x70) = (s8) arg1;
    if ((u8) arg1 == 6) {
        func_020ea0d0((void *) arg0);
        func_020ea6b8(arg0, 1);
        func_020ea5a0(arg0, 0, (s32) M2C_FIELD((void *) func_020ea0b0((void *) arg0), s8 *, 5));
        M2C_FIELD(arg0, s8 *, 0x1D) = 0;
        func_02004bc4(arg0 + 0x10, 0);
    } else if ((u8) arg1 == 1) {
        M2C_FIELD(arg0, s8 *, 0x1C) = 3;
        func_020ea0dc((void *) arg0);
    }
}
