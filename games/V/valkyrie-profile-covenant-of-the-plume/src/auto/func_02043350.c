#include "engine.h"
#include "m2c.h"

s32 func_02042cb0(void *);
void func_02042cd0(M2C_UNK, M2C_UNK);
s32 func_02042da0(void *);
void func_02042e08(M2C_UNK);
void func_020432f8(void *);
M2C_UNK func_02044f20(M2C_UNK);

void func_02043350(s32 arg0) {
    if (func_02042cb0((void *) arg0) == 1) {
        func_02042e08(arg0);
        return;
    }
    if (func_02042da0((void *) arg0) != 1) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x2C) != 0) {
        func_02042e08(arg0);
    } else {
        func_020432f8((void *) arg0);
    }
    if (func_02044f20(M2C_FIELD(arg0, s32 *, 0x20)) != 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 6) = 0;
    func_02042cd0(arg0, 0);
}
