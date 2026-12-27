#include "m2c.h"
extern u64 data_022c9fc8;
extern struct {
    s32 a;
    s32 b;
} data_022c9fc0;
void func_02142434(s32, void (*)(void), s32);
void func_02143d9c(void) {
    data_022c9fc8++;
    if (data_022c9fc0.b != 0) {
        *(volatile u16 *) 0x04000102 = 0;
        *(volatile u16 *) 0x04000100 = 0;
        *(volatile u16 *) 0x04000102 = 0xC1;
        data_022c9fc0.b              = 0;
    }
    func_02142434(0, func_02143d9c, 0);
}
