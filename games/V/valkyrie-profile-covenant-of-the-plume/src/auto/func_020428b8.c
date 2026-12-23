#include "engine.h"
#include "m2c.h"

void func_02010194(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_020b74d4;
extern M2C_UNK data_020b75ac;

void func_020428b8(s32 arg0, s32 arg1) {
    if (arg1 > 8) {
        return;
    }
    M2C_FIELD(&data_020b74d4, s32 *, 0xD4) = arg1;
    if (arg1 <= 0) {
        return;
    }
    if (arg0 == 0) {
        return;
    }
    func_02010194((s32) &data_020b75ac, arg0, arg1);
}
