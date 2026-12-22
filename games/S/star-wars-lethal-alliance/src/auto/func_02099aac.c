#include "m2c.h"

M2C_UNK func_02098abc();                         /* extern */

void func_02099aac(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF8)  = 0xC;
    M2C_FIELD(arg0, s16 *, 0xFC)  = 0;
    M2C_FIELD(arg0, s16 *, 0xFE)  = 0;
    M2C_FIELD(arg0, s8 *, 0x100)  = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s8 *, 0x10C)  = 0;
    func_02098abc(M2C_FIELD(arg0, s32 *, 0x110));
    func_02098abc(M2C_FIELD(arg0, s32 *, 0x114));
}
