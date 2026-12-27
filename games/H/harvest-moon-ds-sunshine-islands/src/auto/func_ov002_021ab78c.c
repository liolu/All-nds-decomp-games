#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_02029e24();                         /* extern */
M2C_UNK func_02029e54();                /* extern */
M2C_UNK func_0202bb04();    /* extern */
M2C_UNK func_02059370();                      /* extern */
extern M2C_UNK data_ov002_021daa78;

void *func_ov002_021ab78c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021daa78;
    func_02029e54(arg0 + 0x24, 3);
    func_0202bb04(arg0 + 0x14, 4, 0);
    func_02029e24(M2C_FIELD(arg0, s32 *, 0x30));
    func_02059370(arg0);
    func_02029180(arg0);
    return arg0;
}
