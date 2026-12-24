/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 _ZN13TownPartyDraw6getMaxEii();     /* extern */
s32 _ZN13TownPartyDraw6getMinEii();         /* extern */
s32 _s32_div_f();                        /* extern */
extern s32 data_020dd9b0;
extern s32 data_020dda1c;

void func_020868b8(void *arg0, s32 arg1) {
    data_020dda1c = _ZN13TownPartyDraw6getMinEii(arg1, 0x8C9F);
    data_020dd9b0 = _ZN13TownPartyDraw6getMinEii(
        _s32_div_f(M2C_FIELD(arg0, s32 *, 0xBB4) * 0x258, _ZN13TownPartyDraw6getMaxEii(arg1, 1)), 0xFFFF);
}
