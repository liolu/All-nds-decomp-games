#include "m2c.h"

M2C_UNK func_ov003_0216bd80();                      /* extern */
M2C_UNK func_ov003_02170778();                /* extern */
M2C_UNK func_ov003_02170790();                /* extern */
M2C_UNK func_ov003_021707ec();                /* extern */
M2C_UNK func_ov003_0217081c();                /* extern */
M2C_UNK func_ov003_02170998();                /* extern */
extern M2C_UNK data_ov003_02173188;

void *func_ov003_02170544(void *arg0) {
    func_ov003_0216bd80();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02173188;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    func_ov003_02170778(arg0);
    func_ov003_02170790(arg0);
    func_ov003_021707ec(arg0);
    func_ov003_0217081c(arg0);
    func_ov003_02170998(arg0);
    return arg0;
}
