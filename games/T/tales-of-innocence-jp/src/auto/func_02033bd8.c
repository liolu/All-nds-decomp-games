/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b64();                                /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013f98();                                /* extern */
M2C_UNK func_020144dc();                    /* extern */
M2C_UNK func_02014b44();                    /* extern */
s32 func_02018e4c();                                /* extern */
s32 func_0201a694();                        /* extern */

void func_02033bd8(s32 arg0) {
    if (func_0201a694(func_02018e4c(), 0x37) == 0) {
        func_02011b48();
        func_02011b74();
        func_020144dc(func_02013f98(), arg0);
        func_02011b48();
        func_02014b44(func_02011b64(), arg0);
    }
}
