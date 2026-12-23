/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203cf04();                              /* extern */
M2C_UNK func_ov002_0213f774(); /* extern */

s32 func_ov002_0213f728(void) {
    void *temp_ip;
    void *temp_r0;

    temp_r0 = func_0203cf04();
    temp_ip = M2C_FIELD(temp_r0, void **, 0x48);
    func_ov002_0213f774(temp_r0, M2C_FIELD(temp_ip, s8 *, 6), M2C_FIELD(temp_ip, s8 *, 7), M2C_FIELD(temp_ip, s8 *, 8),
                        (s32) M2C_FIELD(temp_ip, s8 *, 9), temp_r0 + 0x120, temp_r0 + 0x12C, M2C_FIELD(temp_r0, s32 *, 0x158));
    return 0;
}
