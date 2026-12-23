/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018e4c();                            /* extern */
s32 func_0201a78c();                                /* extern */
M2C_UNK func_02061218();                    /* extern */
M2C_UNK func_02061220();                    /* extern */
M2C_UNK func_02061228();                    /* extern */
M2C_UNK func_02061240();                    /* extern */
M2C_UNK func_02061248();                    /* extern */
M2C_UNK func_02061250();                    /* extern */

void func_0206bf78(void *arg0) {
    s32 temp_r0;

    func_02018e4c();
    temp_r0 = func_0201a78c();
    func_02061218(temp_r0, M2C_FIELD(arg0, s32 *, 0x654));
    func_02061220(temp_r0, M2C_FIELD(arg0, s32 *, 0x658));
    func_02061228(temp_r0, M2C_FIELD(arg0, s32 *, 0x65C));
    func_02061240(temp_r0, M2C_FIELD(arg0, s32 *, 0x660));
    func_02061248(temp_r0, M2C_FIELD(arg0, s32 *, 0x664));
    func_02061250(temp_r0, M2C_FIELD(arg0, s32 *, 0x668));
}
