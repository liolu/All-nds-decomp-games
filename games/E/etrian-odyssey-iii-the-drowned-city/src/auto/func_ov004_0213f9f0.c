/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201b944();                /* extern */
M2C_UNK func_0201d788();                /* extern */
s32 func_0201d960();       /* extern */
M2C_UNK func_ov004_0213f3b0();                      /* extern */

void func_ov004_0213f9f0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_ov004_0213f3b0();
    temp_r0                      = func_0201d960(5, 4, 2);
    M2C_FIELD(arg0, s32 *, 0x84) = temp_r0;
    func_0201d788(temp_r0, 2);
    func_0201b944(M2C_FIELD(arg0, s32 *, 0x84), 0x10);
    func_0201b944(M2C_FIELD(arg0, s32 *, 0x84), 2);
    temp_r0_2                    = func_0201d960(5, 4, 2);
    M2C_FIELD(arg0, s32 *, 0x88) = temp_r0_2;
    func_0201d788(temp_r0_2, 2);
    func_0201b944(M2C_FIELD(arg0, s32 *, 0x88), 0x10);
    func_0201b944(M2C_FIELD(arg0, s32 *, 0x88), 2);
}
