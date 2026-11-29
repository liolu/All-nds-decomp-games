#include "m2c.h"
extern u16 data_ov113_020e016c[][16];
void func_02010e68(const void *, void *, u32);
void func_ov113_020dcd54(s32 x) {
    x = (x / 6) % 15 + 1;
    func_02010e68(data_ov113_020e016c[x], (void *) 0x5000700, 0x20);
}
