/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200b0dc();                             /* extern */
M2C_UNK func_0206c890();            /* extern */
M2C_UNK func_020862b0();                            /* extern */

void func_020869f4(void *arg0) {
    func_020862b0();
    if ((M2C_FIELD(arg0, s32 *, 0xB8) != 0) && (func_0200b0dc() != 0)) {
        func_0206c890(func_0200b0dc(M2C_FIELD(arg0, s32 *, 0xB8)), arg0, 0);
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        return;
    }
    func_0206c890(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), s32 *, 0x30) + 0x24, arg0, 0);
}
