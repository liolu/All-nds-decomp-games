/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02067b04();
s32 _ZN13TownPartyDraw6getMinEii();     /* extern */
M2C_UNK func_0201afe0(); /* extern */
M2C_UNK func_02067988(); /* extern */
extern M2C_UNK data_020d0254;
extern M2C_UNK data_020d0270;
extern M2C_UNK data_020d028c;
extern M2C_UNK data_020e0168;
extern M2C_UNK data_020e0170;

void func_02059fb8(void) {
    s32 sp0[5];

    func_02067988(&data_020d0270, sp0, _ZN13TownPartyDraw6getMinEii(func_02067b04(&data_020d0254), 0xF), 0);
    M2C_FIELD(sp0, s8 *, 15) = 0;
    func_0201afe0(sp0, &data_020d028c, &data_020e0170, &data_020e0168);
}
