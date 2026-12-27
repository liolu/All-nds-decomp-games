#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203eb0c();                /* extern */
M2C_UNK func_02097df0();                      /* extern */
extern M2C_UNK data_ov002_0219f918;

void *func_ov002_0216e680(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_0219f918;
    func_0203eb0c(M2C_FIELD(arg0, s32 *, 0x14), 0);
    func_02097df0(arg0);
    func_0203c898(arg0);
    return arg0;
}
