#include "m2c.h"

void func_ov001_021c5548(void *arg0, s32 arg1, void *arg2) {
    switch (arg1) {                                 /* irregular */
    case 1:
        M2C_FIELD(arg0, s32 *, 0x85C) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x860) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x864) = (s32) M2C_FIELD(arg2, s32 *, 8);
        return;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x868) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x86C) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x870) = (s32) M2C_FIELD(arg2, s32 *, 8);
        return;
    default:
    case 0:
        M2C_FIELD(arg0, s32 *, 0x850) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x854) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x858) = (s32) M2C_FIELD(arg2, s32 *, 8);
        return;
    }
}
