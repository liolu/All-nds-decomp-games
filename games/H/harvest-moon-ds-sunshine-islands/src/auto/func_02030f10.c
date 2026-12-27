#include "m2c.h"

M2C_UNK func_020277d8(); /* extern */
M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_020350c0();                         /* extern */
M2C_UNK func_02077100();                         /* extern */
M2C_UNK func_020a01ec();                         /* extern */
extern M2C_UNK func_020330dc;
extern M2C_UNK func_0205e90c;
extern M2C_UNK func_0207008c;
extern M2C_UNK func_020778a4;
extern M2C_UNK func_0207f550;

s32 func_02030f10(s32 arg0) {
    func_020277d8(arg0 + 0x1080C, 6, 6, &func_0207f550);
    func_020277d8(arg0 + 0xE290, 0xC, 0x10, &func_0207008c);
    func_020a01ec(arg0 + 0xE1E8);
    func_02077100(arg0 + 0xE1E0);
    func_020277d8(arg0 + 0xE168, 6, 0x14, &func_020778a4);
    func_020277d8(arg0 + 0xE128, 4, 0x10, &func_020330dc);
    func_020277d8(arg0 + 0x95C0, 0xFE, 0x4C, &func_0205e90c);
    func_020350c0(arg0);
    func_02029180(arg0);
    return arg0;
}
