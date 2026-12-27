/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov003_0225b9d4();                      /* extern */
M2C_UNK func_ov003_0225c758();                /* extern */
M2C_UNK func_ov003_0225c880();                /* extern */
M2C_UNK func_ov003_0225dcac();                /* extern */
extern void *data_ov003_022a5e60;

void func_ov003_0225c718(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_ov003_022a5e60;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xC4) != 0) {
        func_ov003_0225c880(var_r4);
    }
    func_ov003_0225c758(var_r4);
    func_ov003_0225dcac(var_r4);
    func_ov003_0225b9d4();
}
