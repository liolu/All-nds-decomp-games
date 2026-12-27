#include "m2c.h"

M2C_UNK func_ov003_0216e16c(); /* extern */
M2C_UNK func_ov003_0216e554(); /* extern */
extern M2C_UNK data_ov003_02172bf0;
extern M2C_UNK data_ov003_02172c0c;
extern M2C_UNK data_ov003_02172c34;
extern M2C_UNK data_ov003_02172c40;
extern M2C_UNK data_ov003_02172c4c;
extern M2C_UNK data_ov003_02172c58;

void *func_ov003_0216e438(void *arg0, s32 arg1) {
    func_ov003_0216e16c(arg0, &data_ov003_02172bf0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02172c0c;
    M2C_FIELD(arg0, s32 *, 0x34)   = arg1;
    func_ov003_0216e554(arg0 + 0x14, &data_ov003_02172c34, &data_ov003_02172c40, &data_ov003_02172c4c, &data_ov003_02172c58,
                        0xEC, 0xA8, 2);
    return arg0;
}
