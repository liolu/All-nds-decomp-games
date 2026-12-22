#include "m2c.h"

M2C_UNK func_02007f8c();        /* extern */
extern void *data_0213db14;

void func_02044708(void *arg0) {
    data_0213db14 = arg0;
    func_02007f8c(arg0, 0, 0x614);
    M2C_FIELD(data_0213db14, s16 *, 0x610) = 0x5B9;
}
