/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02259d80();         /* extern */
M2C_UNK func_ov003_02263300(); /* extern */
extern M2C_UNK data_ov003_022a51d0;
extern M2C_UNK data_ov003_022a51f4;

void func_ov003_02259ebc(void *arg0) {
    s32 temp_r4;

    if (arg0 == NULL) {
        func_ov003_02263300(7, 0, 0x10, &data_ov003_022a51d0);
        return;
    }
    temp_r4 = func_ov003_02259d80(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 4), 0);
    func_ov003_02263300(7, 0, 0x10, &data_ov003_022a51f4, temp_r4,
                        func_ov003_02259d80(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, u16 *, 0xC), 0));
}
