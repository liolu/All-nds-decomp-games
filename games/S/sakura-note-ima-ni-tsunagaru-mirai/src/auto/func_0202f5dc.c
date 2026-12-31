#include "m2c.h"

M2C_UNK _Z26InitializeContextRegistersP16ProcessorContextjj();   /* extern */
M2C_UNK func_0200f3ac();    /* extern */
extern M2C_UNK func_0202f9f4;

void func_0202f5dc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x68)  = 0;
    M2C_FIELD(arg0, s32 *, 0xC6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC70) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC74) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC7C) = 0;
    M2C_FIELD(arg0, s32 *, 0xC80) = 0;
    func_0200f3ac(arg0 + 0x6C, 0, 0xC00);
    _Z26InitializeContextRegistersP16ProcessorContextjj(arg0 + 4, &func_0202f9f4, arg0 + 0xC68);
    M2C_FIELD(arg0, void **, 8) = arg0;
}
