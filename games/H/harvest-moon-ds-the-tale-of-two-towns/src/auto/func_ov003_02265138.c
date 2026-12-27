/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02263300(); /* extern */
void *func_ov003_02263fb0();                        /* extern */
extern M2C_UNK data_ov003_022a7f28;

u16 func_ov003_02265138(void) {
    void *temp_r0;

    temp_r0 = func_ov003_02263fb0();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) != 0) {
        return M2C_FIELD(temp_r0, u16 *, 0x38);
    }
    func_ov003_02263300(0xC, 0, 1, &data_ov003_022a7f28);
    return 0U;
}
