/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0204bdec();            /* extern */
M2C_UNK func_020672dc();            /* extern */
M2C_UNK func_0206d8bc();       /* extern */
M2C_UNK func_020b94e8();                      /* extern */
void *func_020bc650();                        /* extern */
M2C_UNK func_020d3654();                    /* extern */

void func_020bc658(void *arg0) {
    void *temp_r0;

    func_0204bdec(0x32, 0);
    temp_r0                      = func_020bc650(arg0);
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    M2C_FIELD(temp_r0, s32 *, 8) = 0x1F;
    func_020d3654(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C));
    func_020b94e8(arg0);
    func_020672dc(1, 0);
    func_0206d8bc(M2C_FIELD(arg0, s32 *, 0x78), 0xB, -1);
    M2C_FIELD(arg0, s32 *, 0x254) = 0;
    M2C_FIELD(temp_r0, s32 *, 0)  = 1;
}
