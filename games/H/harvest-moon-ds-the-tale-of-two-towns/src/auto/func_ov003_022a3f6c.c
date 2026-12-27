/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8();        /* extern */
M2C_UNK func_ov003_022a3704();                      /* extern */
M2C_UNK func_ov003_022a3f2c();                   /* extern */
extern void *data_ov003_022b1c70;

void func_ov003_022a3f6c(void *arg0) {
    data_ov003_022b1c70 = arg0;
    func_02025da8(arg0, 0, 0x728);
    M2C_FIELD(data_ov003_022b1c70, s16 *, 0x720) = 0x5B9;
    func_ov003_022a3f2c(0x4E20);
    func_ov003_022a3704();
}
