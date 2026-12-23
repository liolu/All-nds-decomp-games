/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
M2C_UNK func_02013fb8();                            /* extern */
M2C_UNK func_0201ecc0();                            /* extern */
M2C_UNK func_0202c6f8();                 /* extern */
M2C_UNK func_0202cca4();              /* extern */
M2C_UNK func_02038d60();                         /* extern */

void func_0202bdec(void *arg0) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x7E0) * 4)), s32 *, 0x7A4) = (s32) M2C_FIELD(arg0, s32 *, 0x7D0);
    M2C_FIELD(arg0, s32 *, 0x7C8)                                         = 0;
    M2C_FIELD(arg0, s32 *, 0x7E0) = (s32) (M2C_FIELD(arg0, s32 *, 0x7D0) - M2C_FIELD(arg0, s32 *, 0x7D8));
    M2C_FIELD(arg0, s32 *, 0x7D0) = -1;
    func_02038d60(M2C_FIELD(arg0, s32 *, 0x63C));
    func_0202c6f8(arg0, 0);
    func_0202cca4(arg0 + 0x7A4, arg0 + 0x6B4);
    func_02011b48();
    func_02011b74();
    func_02013fb8();
    func_0201ecc0();
}
