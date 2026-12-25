#include "m2c.h"

extern M2C_UNK data_0210f388;
extern M2C_UNK data_020dbbe0;
extern M2C_UNK data_0210f200;

void func_0202854c();

void func_0202b714(void) {
    s32 *table = (s32 *) &data_020dbbe0;

    ((void (*)(void)) table[M2C_FIELD(&data_0210f388, u8 *, 2)])();
    if (((u32) (M2C_FIELD(&data_0210f200, u16 *, 0) << 29) >> 31) == 0) {
        return;
    }
    func_0202854c(3, 0x20, 0);
}
