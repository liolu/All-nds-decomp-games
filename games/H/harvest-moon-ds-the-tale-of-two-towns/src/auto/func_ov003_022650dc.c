/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02263300(); /* extern */
void *func_ov003_02263fb0();                        /* extern */
M2C_UNK func_ov003_02265780();                   /* extern */
M2C_UNK func_ov003_0227705c();                   /* extern */
extern M2C_UNK data_ov003_022a7f28;

s32 func_ov003_022650dc(void) {
    void *temp_r0;

    temp_r0 = func_ov003_02263fb0();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        func_ov003_02263300(0xC, 0, 0xF, &data_ov003_022a7f28);
        return 3;
    }
    func_ov003_0227705c(M2C_FIELD(temp_r0, s32 *, 0));
    func_ov003_02265780(M2C_FIELD(temp_r0, s32 *, 8));
    func_ov003_02265780(M2C_FIELD(temp_r0, s32 *, 4));
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    return 0;
}
