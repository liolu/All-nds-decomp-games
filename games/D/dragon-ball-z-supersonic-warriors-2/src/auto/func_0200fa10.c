/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200f704(M2C_UNK);                     /* extern */
M2C_UNK func_020a4d50();                            /* extern */
M2C_UNK func_020b0278(M2C_UNK, M2C_UNK);            /* extern */
extern s32 data_020d5f90;

void func_0200fa10(void) {
    func_0200f704(0x40);
    if (data_020d5f90 == 1) {
        func_020b0278(2, 1);
    }
    func_020a4d50();
    *(s32 *) 0x04001000 |= 0x10000;
}
