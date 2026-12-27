/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0225c9c0();                   /* extern */
void *func_ov003_022a2ad8();                        /* extern */
extern M2C_UNK data_ov003_022b1510;

void func_ov003_022a2b20(s8 arg0) {
    M2C_FIELD(M2C_FIELD(&data_ov003_022b1510, void **, 4), s8 *, 0x16) = arg0;
    if (M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x10) == 0) {
        return;
    }
    func_ov003_0225c9c0(M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x10));
}
