/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 _ZN13TownPartyDraw6getMinEii();     /* extern */
M2C_UNK func_0203bbb4();                     /* extern */
M2C_UNK func_0203bc4c();                     /* extern */
M2C_UNK func_0204e000();                     /* extern */
M2C_UNK func_0204ffc0();                     /* extern */
extern s32 data_020dd9a8;
extern s32 data_020dd9b0;
extern s32 data_020dda1c;

void func_0203c08c(M2C_UNK arg0) {
    func_0204e000(3);
    func_0204ffc0(0);
    *(s32 *) 0x04000000 &= 0xFFCFFFEF;
    *(s32 *) 0x04001000 &= 0xFFCFFFEF;
    func_0203bc4c(arg0);
    func_0203bbb4(arg0);
    data_020dda1c = _ZN13TownPartyDraw6getMinEii(0, 0x8C9F);
    data_020dd9b0 = _ZN13TownPartyDraw6getMinEii(0, 0xFFFF);
    data_020dd9a8 = _ZN13TownPartyDraw6getMinEii(0xA, 0xFFFF);
}
