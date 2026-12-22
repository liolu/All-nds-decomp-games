/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02000b64();                         /* extern */
M2C_UNK func_02005578();                            /* extern */
M2C_UNK func_0200ca90();                            /* extern */
s32 func_0200cca0();                                /* extern */
M2C_UNK func_0200ce98(); /* extern */
extern M2C_UNK data_020ef9e0;

void func_0200d6c4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02000b64(0x02000BAC);
    func_0200ca90();
    if (arg0 != (arg0 & func_0200cca0())) {
        func_02005578();
    }
    func_0200ce98(&data_020ef9e0, 1, arg1, arg2);
}
