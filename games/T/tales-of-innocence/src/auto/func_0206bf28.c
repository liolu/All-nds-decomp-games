/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
M2C_UNK func_02013fb8();                            /* extern */
M2C_UNK func_0201ecc0();                            /* extern */
M2C_UNK func_0206c380();         /* extern */

void func_0206bf28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x654) = 2;
    M2C_FIELD(arg0, s32 *, 0x658) = 0;
    M2C_FIELD(arg0, s32 *, 0x65C) = 1;
    M2C_FIELD(arg0, s32 *, 0x660) = 0;
    M2C_FIELD(arg0, s32 *, 0x664) = 2;
    M2C_FIELD(arg0, s32 *, 0x668) = 0;
    func_0206c380(arg0 + 0x654, arg0 + 0x638, M2C_FIELD(arg0, s32 *, 0x66C));
    func_02011b48();
    func_02011b74();
    func_02013fb8();
    func_0201ecc0();
}
