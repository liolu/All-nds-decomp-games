#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_02029e24();                         /* extern */
M2C_UNK func_0202ba04();                /* extern */
M2C_UNK func_02086680();                      /* extern */
extern M2C_UNK data_ov002_021d91ac;

void *func_ov002_0219c13c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d91ac;
    func_0202ba04(M2C_FIELD(arg0, s32 *, 0x40), 0);
    func_02029e24(M2C_FIELD(arg0, s32 *, 0x44));
    func_02086680(arg0);
    func_02029180(arg0);
    return arg0;
}
