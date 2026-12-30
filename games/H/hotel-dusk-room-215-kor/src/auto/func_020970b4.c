#include "m2c.h"

M2C_UNK func_0208446c();           /* extern */
extern M2C_UNK data_020fe9bc;

void func_020970b4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xE) != 3) {
        return;
    }
    func_0208446c(&data_020fe9bc, arg0 + 0x14);
    M2C_FIELD(arg0, u16 *, 0xE) = 4U;
}
