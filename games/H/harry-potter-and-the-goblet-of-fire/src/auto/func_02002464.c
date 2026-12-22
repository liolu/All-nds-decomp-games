/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02001e28();                                /* extern */
M2C_UNK func_020022d0();                    /* extern */
M2C_UNK func_020022dc();                    /* extern */
s32 func_020022e8();                             /* extern */
s32 func_0200237c();                             /* extern */
M2C_UNK func_02002848();                         /* extern */
M2C_UNK func_02002850();                         /* extern */
extern s32 data_020e8f5c;

void func_02002464(void) {
    func_020022dc(2, func_0200237c(2));
    func_020022d0(2, func_020022e8(2));
    if ((data_020e8f5c == 0) || (*(u16 *) 0x027FFC40 == 2) || ((func_02001e28() & 3) == 1)) {
        func_02002848(0x0200002B);
        func_02002850(0x023E0021);
    }
}
