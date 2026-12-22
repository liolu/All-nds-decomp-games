#include "m2c.h"

M2C_UNK func_01ffa42c();          /* extern */
extern void *data_0212c36c;
extern M2C_UNK data_0212c498;

void func_020d9054(M2C_UNK arg0) {
    M2C_FIELD(data_0212c36c, s16 *, 0) = (s16) M2C_FIELD(data_0212c36c, s16 *, 2);
    M2C_FIELD(data_0212c36c, s16 *, 2) = (s16) M2C_FIELD(data_0212c36c, s16 *, 4);
    func_01ffa42c(&data_0212c498, arg0);
}
