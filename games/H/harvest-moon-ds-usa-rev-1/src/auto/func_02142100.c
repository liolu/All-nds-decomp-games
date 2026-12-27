#include "engine.h"
#include "m2c.h"

void func_0214104c(M2C_UNK);
void func_02144268(M2C_UNK);

extern s32 data_021ca0b8;
extern M2C_UNK data_022c9c2c;

void func_02142100(void) {
    if (data_021ca0b8 != -1) {
        func_02144268(data_021ca0b8);
    }
    func_0214104c(M2C_FIELD(&data_022c9c2c, s32 *, 0x18));
    M2C_FIELD(&data_022c9c2c, s32 *, 0x18) = 0;
}
