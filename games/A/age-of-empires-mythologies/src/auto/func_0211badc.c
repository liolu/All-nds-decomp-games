/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021144c4();                 /* extern */
void *func_0211b4c0();                              /* extern */
s32 func_0211b4cc();                                /* extern */

u16 func_0211badc(void) {
    u16 temp_r1;
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_0211b4c0();
    if (func_0211b4cc() != 0) {
        return 0U;
    }
    func_021144c4(M2C_FIELD(temp_r4, void **, 4), 2);
    temp_r0 = M2C_FIELD(temp_r4, void **, 4);
    temp_r1 = M2C_FIELD(temp_r0, u16 *, 0);
    switch (temp_r1) {                              /* irregular */
        case 9:
            func_021144c4(temp_r0 + 0x182, 2);
            if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x182) == 0) {
                return 0U;
            }
        case 10:
        case 11:
            func_021144c4(M2C_FIELD(temp_r4, void **, 4) + 0xBC, 2);
            return M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0xBC);
        default:
            return 0U;
    }
}
