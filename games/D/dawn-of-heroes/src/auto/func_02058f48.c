/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02063188();                         /* extern */
s32 func_020631cc();                                /* extern */
s32 func_02063254();                             /* extern */

void func_02058f48(void *arg0, s32 arg1) {
    if (func_020631cc() > 1) {
        if (func_02063254(arg1) != 0) {
            func_02063188(arg1);
        }
        M2C_FIELD(arg0, s32 *, 0x20) = 1;
    }
}
