/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02263300(); /* extern */
void *func_ov003_02263fb0();                        /* extern */
M2C_UNK func_ov003_02277074();                   /* extern */
extern M2C_UNK data_ov003_022a7f28;

s32 func_ov003_02265098(void) {
    void *temp_r0;

    temp_r0 = func_ov003_02263fb0();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        func_ov003_02263300(0xC, 0, 0xF, &data_ov003_022a7f28);
        return 3;
    }
    func_ov003_02277074(M2C_FIELD(temp_r0, s32 *, 0));
    return 0;
}
