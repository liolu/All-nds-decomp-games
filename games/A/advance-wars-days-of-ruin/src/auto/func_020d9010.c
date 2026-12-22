#include "m2c.h"

M2C_UNK func_01ffa8c4();            /* extern */
extern void *data_0212c36c;

void func_020d9010(M2C_UNK arg0) {
    if (M2C_FIELD(data_0212c36c, s16 *, 2) == M2C_FIELD(data_0212c36c, s16 *, 4)) {
        return;
    }
    func_01ffa8c4(arg0, 2);
}
