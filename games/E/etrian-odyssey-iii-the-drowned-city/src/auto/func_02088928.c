/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02086524();                            /* extern */
void *func_02086534();                              /* extern */
s32 func_ov003_02142420();                          /* extern */

s32 func_02088928(void) {
    void *temp_r0;

    func_02086524();
    temp_r0 = func_02086534();
    if (((M2C_FIELD(temp_r0, s32 *, 0) == 0) || (func_ov003_02142420() != 0)) && (M2C_FIELD(temp_r0, s32 *, 4) == 0xF)) {
        return 1;
    }
    return 0;
}
