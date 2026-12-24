#include "m2c.h"

M2C_UNK func_020815d0();                            /* extern */
extern u16 data_02111958;

void func_02080d48(void) {
    data_02111958 &= ~0x100;
    func_020815d0();
}
