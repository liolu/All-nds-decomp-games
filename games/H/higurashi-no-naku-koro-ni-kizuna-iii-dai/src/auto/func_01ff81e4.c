#include "m2c.h"

extern M2C_UNK data_020fc488;

void func_01ff8300();
void func_01ff8218();

void func_01ff81e4(void) {
    /* volatile: data_020fc488 and REG_IME-style hardware register 0x04000208 are polled/written by the hardware */
    while (*(volatile u16 *) &data_020fc488 == 0) {
    }
    *(volatile u16 *) 0x04000208 = 0;
    func_01ff8300();
    func_01ff8218();
}
