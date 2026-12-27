/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02263300(); /* extern */
void *func_ov003_02263fb0();                        /* extern */
s32 func_ov003_022657d0();                       /* extern */
extern M2C_UNK data_ov003_022a7f28;

s32 func_ov003_022653d4(void) {
    void *temp_r0;

    temp_r0 = func_ov003_02263fb0();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        func_ov003_02263300(0xC, 0, 0xF, &data_ov003_022a7f28);
        return 1;
    }
    if (func_ov003_022657d0(M2C_FIELD(temp_r0, s32 *, 8)) == 0) {
        return 1;
    }
    return 0;
}
