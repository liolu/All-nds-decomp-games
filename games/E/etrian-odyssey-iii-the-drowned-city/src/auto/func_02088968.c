/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207eab4(); /* extern */
M2C_UNK func_020859dc();                            /* extern */
M2C_UNK func_02086524();                            /* extern */
void *func_02086534();                              /* extern */
M2C_UNK func_02090f4c();                            /* extern */
M2C_UNK func_02091a7c();                            /* extern */
s32 func_ov003_02142420();                          /* extern */
extern M2C_UNK data_02119510;

s32 func_02088968(void) {
    void *temp_r0;

    func_02086524();
    temp_r0 = func_02086534();
    if (M2C_FIELD(temp_r0, s32 *, 4) == 0xF) {
        M2C_FIELD(temp_r0, s32 *, 4)    = 2;
        M2C_FIELD(temp_r0, s32 *, 0x84) = 1;
        func_02091a7c();
        func_020859dc();
        func_0207eab4(M2C_FIELD(&data_02119510, s32 *, 4), 3, 0, 0x22, 1, 0);
        if (func_ov003_02142420() != 0) {
            func_02090f4c();
        }
        return 1;
    }
    return 0;
}
