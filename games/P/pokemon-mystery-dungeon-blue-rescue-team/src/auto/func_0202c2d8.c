/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02029a3c();                     /* extern */
M2C_UNK func_0202c0fc();                      /* extern */
M2C_UNK func_0202c120();                      /* extern */
M2C_UNK func_0202c5a8();                      /* extern */
M2C_UNK func_0202c62c();                      /* extern */
M2C_UNK func_0202d230();                            /* extern */
s32 func_0202dc24();                          /* extern */

s32 func_0202c2d8(void *arg0, s32 arg1) {
    s16 temp_r4;
    s16 temp_r6;
    u32 temp_r0;

    temp_r4 = M2C_FIELD(arg0, s16 *, 0x1E);
    temp_r6 = M2C_FIELD(arg0, s16 *, 0x18);
    func_0202d230();
    if (arg1 != 0) {
        temp_r0 = func_0202dc24(arg0) - 7;
        switch (temp_r0) {
            default:
                break;
            case 0:
                func_0202c5a8(arg0);
                if (temp_r6 != M2C_FIELD(arg0, s16 *, 0x18)) {
                    func_02029a3c(3);
                }
                break;
            case 1:
                func_0202c62c(arg0);
                if (temp_r6 != M2C_FIELD(arg0, s16 *, 0x18)) {
                    func_02029a3c(3);
                }
                break;
            case 2:
                func_0202c0fc(arg0);
                break;
            case 3:
                func_0202c120(arg0);
                break;
        }
    }
    if (temp_r4 == M2C_FIELD(arg0, s16 *, 0x1E)) {
        return 0;
    }
    func_02029a3c(4);
    return 1;
}
