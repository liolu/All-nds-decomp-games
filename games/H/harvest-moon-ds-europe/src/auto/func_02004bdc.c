#include "m2c.h"

M2C_UNK func_02125760(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_02126af8(void *);                      /* extern */
extern M2C_UNK data_022bcf4c;

void func_02004bdc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return;
    }
    func_02126af8(arg0 + 0x14);
    func_02125760(&data_022bcf4c, 0, 0, arg0 + 4, 0);
}
