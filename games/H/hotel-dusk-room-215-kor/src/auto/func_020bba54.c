#include "engine.h"
#include "m2c.h"

void func_020bb990(M2C_UNK);
void func_020bbab8(M2C_UNK);
void func_020bbb3c(M2C_UNK, M2C_UNK);

extern M2C_UNK data_021f9130;
extern M2C_UNK data_021f97c0;

void func_020bba54(s32 arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_020bbab8(arg0);
    M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x168)(arg0);
    func_020bbb3c((s32) &data_021f97c0, arg0);
    if (M2C_FIELD(&data_021f9130, s32 *, 4) != 0) {
        func_020bbb3c(M2C_FIELD(&data_021f9130, s32 *, 4) + 0x4E0, arg0);
    }
    func_020bb990(arg0);
}
