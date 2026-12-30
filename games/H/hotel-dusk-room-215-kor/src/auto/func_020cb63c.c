#include "engine.h"
#include "m2c.h"

void func_020c4fa8(void);
void func_020c50b4(M2C_UNK, M2C_UNK);
void func_020cb668(M2C_UNK, M2C_UNK);

extern M2C_UNK data_021fca40;

void func_020cb63c(void) {
    func_020c4fa8();
    func_020c50b4(0xE, (s32) func_020cb668);
    M2C_FIELD(&data_021fca40, s32 *, 4) = 0;
}
