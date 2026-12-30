#include "m2c.h"

M2C_UNK func_020949a8();                         /* extern */
M2C_UNK func_0209508c();                         /* extern */
M2C_UNK func_02095b6c();                         /* extern */
M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_02081e1c;
extern M2C_UNK func_02081e60;
extern M2C_UNK func_02081e9c;
extern M2C_UNK func_02081ed8;

s32 func_02081ef8(s32 arg0) {
    func_02095b6c(arg0 + 0x4434);
    func_0209508c(arg0 + 0x4404);
    func_020949a8(arg0 + 0x41E8);
    func_020ddca8(arg0 + 0x1D0, 2, 0xC, &func_02081ed8);
    func_020ddca8(arg0 + 0x1B0, 2, 0x10, &func_02081e9c);
    func_020ddca8(arg0 + 0x190, 2, 0x10, &func_02081e60);
    func_020ddca8(arg0 + 0xE8, 8, 0x14, &func_02081e1c);
    return arg0;
}
