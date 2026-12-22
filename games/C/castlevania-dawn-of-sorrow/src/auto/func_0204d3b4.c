/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020073d4();                            /* extern */
M2C_UNK func_02007ffc();                            /* extern */
M2C_UNK func_0200b154();                     /* extern */
M2C_UNK func_02012954();                            /* extern */
M2C_UNK func_02012ae0();                     /* extern */
M2C_UNK func_02029158();                     /* extern */
M2C_UNK func_02042b14();                     /* extern */
M2C_UNK func_0204d034();            /* extern */
M2C_UNK func_0204d338();   /* extern */

void func_0204d3b4(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    func_020073d4();
    if (arg2 != -1) {
        func_0200b154(0);
        func_02042b14(arg0);
        func_02012ae0(arg0);
        return;
    }
    func_0204d338(arg0, arg1, 0);
    func_02029158(arg0);
    func_0204d034(arg0, arg1);
    func_02007ffc();
    func_02012954();
}
