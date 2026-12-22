#include "m2c.h"

M2C_UNK func_02065fcc();                      /* extern */

void func_020649e8(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x75) = arg1;
    func_02065fcc(arg0 + 0x68);
}
