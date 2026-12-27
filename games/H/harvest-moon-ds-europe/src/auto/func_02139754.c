#include "m2c.h"
extern u64 data_022bf3c8;
extern struct {
    s32 a;
    s32 b;
} data_022bf3c0;
void func_02137e0c(s32, void (*)(void), s32);
void func_02139754(void) {
    data_022bf3c8++;
    if (data_022bf3c0.b != 0) {
        *(volatile u16 *) 0x04000102 = 0;
        *(volatile u16 *) 0x04000100 = 0;
        *(volatile u16 *) 0x04000102 = 0xC1;
        data_022bf3c0.b              = 0;
    }
    func_02137e0c(0, func_02139754, 0);
}
