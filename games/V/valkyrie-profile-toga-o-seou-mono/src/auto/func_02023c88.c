#include "engine.h"
#include "m2c.h"

void func_0202381c(M2C_UNK);
void func_02024a6c(s32);
void func_02024a7c(void);
void func_02024a90(s32);
s32 func_02024aa0(void);

extern M2C_UNK data_020ae2ec;

void func_02023c88(s32 arg0) {
    s32 temp_r4;

    if (M2C_FIELD(M2C_FIELD(&data_020ae2ec, void **, 8), s32 *, 0x80) != 0) {
        temp_r4 = func_02024aa0();
        func_02024a6c(1);
        func_02024a90(M2C_FIELD(M2C_FIELD(&data_020ae2ec, void **, 8), s32 *, 0x80));
        func_0202381c(arg0);
        func_02024a6c(0);
        func_02024a90(temp_r4);
        func_02024a7c();
        return;
    }
    func_0202381c(arg0);
}
