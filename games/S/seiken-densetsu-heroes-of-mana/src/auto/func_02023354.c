#include "engine.h"

#include "m2c.h"

void func_02023354(M2C_UNK);

void func_02024af8(M2C_UNK);

extern M2C_UNK data_0203dfb0;

M2C_UNK func_020233a0(M2C_UNK);

M2C_UNK func_02031b18();

void func_02023354(M2C_UNK arg0) {
    if (M2C_FIELD(&data_0203dfb0, s32 *, 0xC) == 0) {
        func_02031b18();
        if (M2C_FIELD(&data_0203dfb0, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_0203dfb0, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_0203dfb0, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_020233a0(arg0);
}
