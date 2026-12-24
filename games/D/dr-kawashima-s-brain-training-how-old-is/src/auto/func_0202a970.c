/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 _ZN13TownPartyDraw6getMinEii();     /* extern */
M2C_UNK func_0202a59c();                      /* extern */
M2C_UNK func_0202a678();                      /* extern */
M2C_UNK func_0204e000();                     /* extern */
M2C_UNK func_0204ffc0();                     /* extern */
M2C_UNK func_02068a90();             /* extern */
M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */
extern s32 data_020dd9a8;
extern s32 data_020dd9b0;
extern s32 data_020dda1c;

void func_0202a970(void *arg0) {
    func_0204e000(3);
    func_0204ffc0(0);
    *(s32 *) 0x04000000 &= 0xFFCFFFEF;
    *(s32 *) 0x04001000 &= 0xFFCFFFEF;
    func_0202a678(arg0);
    func_0202a59c(arg0);
    func_02069178(arg0 + 0x200, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x458) = 0x180000;
    M2C_FIELD(arg0, s32 *, 0x45C) = 0;
    func_02068ae4(arg0 + 0x200);
    func_02068a90(arg0 + 0x200, 0);
    data_020dda1c = _ZN13TownPartyDraw6getMinEii(0, 0x8C9F);
    data_020dd9b0 = _ZN13TownPartyDraw6getMinEii(0, 0xFFFF);
    data_020dd9a8 = _ZN13TownPartyDraw6getMinEii(0xA, 0xFFFF);
}
