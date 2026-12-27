#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_02029e24();                         /* extern */
M2C_UNK func_0202bb04();    /* extern */
M2C_UNK func_02059370();                      /* extern */
extern M2C_UNK data_ov002_021d96d0;

void *func_ov002_0219edf0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d96d0;
    func_0202bb04(arg0 + 0x24, 2, 0);
    func_0202bb04(arg0 + 0x1C, 2, 1);
    func_02029e24(M2C_FIELD(arg0, s32 *, 0x18));
    func_02059370(arg0);
    func_02029180(arg0);
    return arg0;
}
