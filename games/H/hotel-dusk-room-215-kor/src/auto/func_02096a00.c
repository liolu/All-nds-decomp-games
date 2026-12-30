#include "m2c.h"

M2C_UNK func_0208446c();           /* extern */
extern M2C_UNK data_020fe9bc;

void func_02096a00(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xc) != 4) {
        return;
    }
    func_0208446c(&data_020fe9bc, arg0 + 0x6c);
    func_0208446c(&data_020fe9bc, arg0 + 0x90);
    M2C_FIELD(arg0, s16 *, 0xc) = 5;
}
