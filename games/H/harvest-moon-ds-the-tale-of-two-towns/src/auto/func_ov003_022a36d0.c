/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0225a75c();                      /* extern */
M2C_UNK func_ov003_0225b4e4();                   /* extern */
void *func_ov003_022a2ad8();                        /* extern */
extern M2C_UNK data_ov003_022b1510;

void func_ov003_022a36d0(void) {
    func_ov003_0225b4e4(M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x618));
    if (M2C_FIELD(&data_ov003_022b1510, s32 *, 0) != 0) {
        M2C_FIELD(&data_ov003_022b1510, s32 *, 8) = 1;
        return;
    }
    func_ov003_0225a75c();
}
