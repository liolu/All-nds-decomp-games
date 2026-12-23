#include "engine.h"
#include "m2c.h"

void func_020024b8(M2C_UNK);
void func_02006f08(M2C_UNK);

extern s32 data_02096704;
extern M2C_UNK data_020a9ce0;

void func_02003fa8(void) {
    if (data_02096704 != -1) {
        func_02006f08(data_02096704);
    }
    func_020024b8(M2C_FIELD(&data_020a9ce0, s32 *, 0x18));
    M2C_FIELD(&data_020a9ce0, s32 *, 0x18) = 0;
}
