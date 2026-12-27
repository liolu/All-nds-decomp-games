#include "m2c.h"

M2C_UNK func_ov003_0216e74c(); /* extern */
M2C_UNK func_ov003_0216f538();                      /* extern */
extern M2C_UNK data_ov003_02172d8c;

void func_ov003_0216f4f4(void *arg0) {
    func_ov003_0216f538();
    func_ov003_0216e74c(arg0, M2C_FIELD(&data_ov003_02172d8c, s32 *, 4), M2C_FIELD(&data_ov003_02172d8c, s32 *, 0),
                        M2C_FIELD(arg0, s32 *, 4), 0x92, 2);
}
