/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();                    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c54();                 /* extern */
s32 func_ov107_022281a4();            /* extern */

void func_ov107_02228160(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_02001970(&sp0, 0);
    if (func_ov107_022281a4(arg2, &sp0) != 0) {
        func_02001960(arg0 + 0x3E0, arg2);
    }
    M2C_FIELD(arg0, s8 *, 0x3DD) = 1;
    func_02001c54(arg0 + 0x3E4, arg1);
}
