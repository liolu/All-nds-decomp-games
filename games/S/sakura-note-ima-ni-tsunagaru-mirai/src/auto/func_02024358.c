#include "m2c.h"

M2C_UNK __cxa_vec_delete2(); /* extern */
M2C_UNK func_02024268();                            /* extern */
extern M2C_UNK func_01ffe5b0;
extern M2C_UNK _ZN6StringD1Ev;

s32 func_02024358(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02024268();
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02024268();
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02024268();
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02024268();
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_02024268();
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r0 != 0) {
        __cxa_vec_delete2(temp_r0, 0x10, 8, &_ZN6StringD1Ev, &func_01ffe5b0);
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return 1;
}
