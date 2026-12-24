#include "m2c.h"

M2C_UNK func_0201cac0(void *);                      /* extern */
M2C_UNK func_0201ddac(void *);                      /* extern */
M2C_UNK func_0201ddc8();                            /* extern */
M2C_UNK func_02021604(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_02034cfc;
extern M2C_UNK data_0203897c;

void *func_0201c1f0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02034cfc;
    func_02021604(&data_0203897c, 1);
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0201ddc8();
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_0201ddc8();
    }
    func_0201cac0(arg0 + 0x1C);
    func_0201ddac(arg0);
    return arg0;
}
