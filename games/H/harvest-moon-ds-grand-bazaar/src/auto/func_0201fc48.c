#include "m2c.h"

extern void *data_0215de24;
extern u8 data_02164f82;
extern s32 data_0217cac8;

void func_0201fc48(void) {
    if (M2C_FIELD(data_0215de24, u8 *, 0x30) == data_02164f82) {
        data_0217cac8 = 1;
    }
}
