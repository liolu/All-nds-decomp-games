#include "m2c.h"

typedef struct {
    s32 w[9];
} Copy36;

void func_0204aef4();
s32 func_0204c704();
void func_0204b510();
void func_02053580();
s32 func_0204c734(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp8[9];
    s32 sp4;
    s32 temp_r2;
    s32 temp_r4;

    func_0204aef4(sp8);
    temp_r4 = func_0204c704(arg0, arg1, 0, sp8, &sp4);
    if (arg2 != 0) {
        *(Copy36 *) ((void *) arg2) = *(Copy36 *) sp8;
    }
    if (arg5 != 0) {
        *(M2C_UNK *) arg5 = sp4;
    }
    if (sp4 != 1) {
        if ((arg0 != 0) && (M2C_FIELD(arg0, s32 *, 0x14) == 2) && (temp_r2 = M2C_FIELD(arg0, s32 *, 0x20), (temp_r2 != 0))) {
            func_0204b510(arg3, arg4, temp_r2, arg1);
        } else {
            func_02053580(arg3, arg4, arg1);
        }
        M2C_FIELD(arg2, s32 *, 0x1C) = arg3;
    }
    if ((M2C_FIELD(sp8, s32 *, 32) == 0) || (temp_r4 != 0)) {
        return temp_r4;
    }
    if (M2C_FIELD(M2C_FIELD(arg2, void **, 0x20), s32 *, 0x14) == 3) {
        func_0204b510(arg3, arg4, M2C_FIELD(arg2, s32 *, 0x1C), arg1);
        M2C_FIELD(arg2, s32 *, 0x1C) = arg3;
    }
    return temp_r4;
}
