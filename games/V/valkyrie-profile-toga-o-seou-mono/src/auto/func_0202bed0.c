#include "engine.h"
#include "m2c.h"

void func_0202be0c(M2C_UNK);
void func_0202bf34(void *);
void func_0202bf58(M2C_UNK, M2C_UNK);

extern M2C_UNK data_020b26f0;
extern M2C_UNK data_020b2d80;

void func_0202bed0(s32 arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_0202bf34((void *) arg0);
    M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x168)(arg0);
    func_0202bf58((s32) &data_020b2d80, arg0);
    if (M2C_FIELD(&data_020b26f0, s32 *, 4) != 0) {
        func_0202bf58(M2C_FIELD(&data_020b26f0, s32 *, 4) + 0x4E0, arg0);
    }
    func_0202be0c(arg0);
}
