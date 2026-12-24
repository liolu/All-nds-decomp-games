#include "m2c.h"

M2C_UNK func_02066798(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_020c4328;

void func_02006c48(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x30) & 0x200) {
        return;
    }
    func_02066798(&data_020c4328, 0xA);
}
