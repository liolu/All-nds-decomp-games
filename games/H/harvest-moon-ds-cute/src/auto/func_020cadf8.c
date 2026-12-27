#include "m2c.h"
s32 func_020cdba0(void *);
typedef struct T {
    u8 unk_0[2];
    s8 unk_2;
} T;
typedef struct S {
    void *items[0x54];
    T *unk_150;
    u8 unk_154[8];
    u8 unk_15C;
} S;
s32 func_020cadf8(S *arg0, s32 arg1) {
    if (arg0->unk_15C != 0) {
        return 0;
    }
    if (arg0->unk_150->unk_2 == -1) {
        return 0;
    }
    arg1 -= 0x54;
    return func_020cdba0(arg0->items[arg1]);
}
