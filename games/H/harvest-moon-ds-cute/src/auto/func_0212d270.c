#include "m2c.h"
extern u64 data_022d0b3c;
extern struct {
    s32 a;
    s32 b;
} data_022d0b34;
void func_0212b9ec(s32, void (*)(void), s32);
void func_0212d270(void) {
    data_022d0b3c++;
    if (data_022d0b34.b != 0) {
        *(volatile u16 *) 0x04000102 = 0;
        *(volatile u16 *) 0x04000100 = 0;
        *(volatile u16 *) 0x04000102 = 0xC1;
        data_022d0b34.b              = 0;
    }
    func_0212b9ec(0, func_0212d270, 0);
}
