#include "m2c.h"

M2C_UNK func_0208446c();           /* extern */
extern M2C_UNK data_020fe9bc;

void func_020604dc(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xC) != 3) {
        return;
    }
    func_0208446c(&data_020fe9bc, arg0 + 0x18);
    M2C_FIELD(arg0, s16 *, 0xC) = 4;
}
