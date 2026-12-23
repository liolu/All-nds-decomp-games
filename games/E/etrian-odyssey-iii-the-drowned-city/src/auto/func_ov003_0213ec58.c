/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
M2C_UNK func_02069430();                            /* extern */
void *func_ov003_0213dd68();                        /* extern */
M2C_UNK func_ov003_0213e11c();                      /* extern */
M2C_UNK func_ov003_0213e210();                      /* extern */
M2C_UNK func_ov003_0213e318();                      /* extern */
M2C_UNK func_ov003_0213e3cc();                      /* extern */
M2C_UNK func_ov003_0213e4a4();                      /* extern */
M2C_UNK func_ov003_0213e618();                      /* extern */
M2C_UNK func_ov003_0213e7d0();                      /* extern */

void func_ov003_0213ec58(void) {
    void *temp_r4;

    temp_r4 = func_ov003_0213dd68();
    func_ov003_0213e11c();
    func_ov003_0213e210();
    func_ov003_0213e318();
    if (M2C_FIELD(temp_r4, s32 *, 0x24C) != 0) {
        func_ov003_0213e3cc();
    }
    func_ov003_0213e7d0();
    func_ov003_0213e4a4();
    func_ov003_0213e618();
    if (M2C_FIELD(temp_r4, s32 *, 0x98) != 0) {
        func_02069430();
        M2C_FIELD(temp_r4, s32 *, 0x98) = 0;
    }
    func_0202b6e4(M2C_FIELD(temp_r4, s32 *, 4));
    M2C_FIELD(temp_r4, s32 *, 4) = 0;
}
