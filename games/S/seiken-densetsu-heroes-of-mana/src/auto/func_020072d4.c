/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200e4b0(); /* extern */
M2C_UNK func_0200efd0();                       /* extern */
M2C_UNK func_0200e084();              /* extern */
M2C_UNK func_02007a78();             /* extern */
extern M2C_UNK func_02006570;

void func_020072d4(void *arg0, s32 arg1) {
    func_0200e4b0(arg0, &func_02006570, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_02007a78(arg0 + 0x4E0, 0);
    func_0200efd0(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) M2C_FIELD(arg0, s32 *, 0x4C4);
    func_0200e084(arg0);
}
