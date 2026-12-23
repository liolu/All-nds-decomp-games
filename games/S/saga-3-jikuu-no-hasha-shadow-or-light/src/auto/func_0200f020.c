/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0200ea94();                              /* extern */
s32 func_0200eaa0();                                /* extern */
M2C_UNK func_02013710();                 /* extern */

u16 func_0200f020(void) {
    u16 temp_r1;
    void *temp_r0;
    void *temp_r5;

    temp_r5 = func_0200ea94();
    if (func_0200eaa0() != 0) {
        return 0U;
    }
    func_02013710(M2C_FIELD(temp_r5, void **, 4), 2);
    temp_r0 = M2C_FIELD(temp_r5, void **, 4);
    temp_r1 = M2C_FIELD(temp_r0, u16 *, 0);
    switch (temp_r1) {                              /* irregular */
        case 9:
            func_02013710(temp_r0 + 0x182, 2);
            if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 4), u16 *, 0x182) == 0) {
                return 0U;
            }
        case 10:
        case 11:
            func_02013710(M2C_FIELD(temp_r5, void **, 4) + 0xBC, 2);
            return M2C_FIELD(M2C_FIELD(temp_r5, void **, 4), u16 *, 0xBC);
        default:
            return 0U;
    }
}
