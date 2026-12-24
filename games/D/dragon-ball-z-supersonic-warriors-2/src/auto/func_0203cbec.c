/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798(s32);                         /* extern */
M2C_UNK func_02008a2c(s32);                         /* extern */
M2C_UNK func_0200ab80(s32);                         /* extern */
M2C_UNK func_0200bba0(s32);                         /* extern */
extern u8 data_020d6104;
extern s32 data_020d6108;
extern s32 data_020d610c;
extern s32 data_020d6110;
extern s32 data_020d6114;
extern s32 data_020d6118;

void func_0203cbec(void) {
    if (data_020d6104 != 0xFF) {
        return;
    }
    func_02008798(data_020d6110);
    func_02008798(data_020d610c);
    func_0200ab80(data_020d6114);
    func_0200bba0(data_020d6108);
    func_02008a2c(data_020d6118);
    data_020d6110 = 0;
    data_020d610c = 0;
    data_020d6114 = 0;
    data_020d6108 = 0;
    data_020d6118 = 0;
    data_020d6104 = 0;
}
