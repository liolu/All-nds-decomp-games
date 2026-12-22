#include "m2c.h"

M2C_UNK func_01ffa42c();                /* extern */
extern void *data_0212c36c;
extern M2C_UNK data_0212c4f8;

void func_020d9360(M2C_UNK arg0) {
    func_01ffa42c(*((M2C_UNK *) ((s8 *) &data_0212c4f8 + (M2C_FIELD(data_0212c36c, s16 *, 2) * 0xC))), arg0);
}
