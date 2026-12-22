/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200858c(); /* extern */
extern M2C_UNK data_02098e20;
extern M2C_UNK data_02114854;

void func_0201c460(void *arg0) {
    func_0200858c(&data_02114854, arg0 + 4, 0x40000, 1);
    func_0200858c(&data_02114854, arg0 + 0x40004, 0x8000, 1);
    M2C_FIELD(arg0, s32 *, 0x48004) = (s32) (arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x48008) = 0;
    M2C_FIELD(arg0, s32 *, 0x4800C) = 0;
    M2C_FIELD(arg0, s32 *, 0x48010) = (s32) M2C_FIELD(&data_02098e20, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x48014) = (s32) M2C_FIELD(&data_02098e20, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x48018) = (s32) M2C_FIELD(&data_02098e20, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4801C) = (s32) M2C_FIELD(&data_02098e20, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x48020) = 0;
    M2C_FIELD(arg0, s32 *, 0x48024) = 0;
    M2C_FIELD(arg0, s8 *, 0x48028)  = 0;
}
