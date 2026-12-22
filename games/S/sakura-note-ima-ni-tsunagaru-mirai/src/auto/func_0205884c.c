#include "m2c.h"

void func_0205884c(void *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 4) = 0;
    M2C_FIELD(arg2, s32 *, 0) = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x14C);
            M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x150);
            return;
        case 1:
            M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x15C);
            M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x160);
            return;
        case 2:
            M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x16C);
            M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x170);
            return;
    }
}
