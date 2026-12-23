/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fb8();                                /* extern */
M2C_UNK func_0201ecc0();                         /* extern */
M2C_UNK func_0201ed78();     /* extern */
M2C_UNK func_02035e4c();                         /* extern */
M2C_UNK func_020360f0();          /* extern */
M2C_UNK func_0205ba88();                            /* extern */

void func_0206c0cc(void *arg0) {
    s32 temp_r0;

    func_02011b48();
    func_02011b74();
    temp_r0 = func_02013fb8();
    func_0201ed78(temp_r0, 0, 0x12, 0x20, 5);
    func_0201ecc0(temp_r0);
    func_0205ba88();
    func_020360f0(M2C_FIELD(arg0, s32 *, 0x624), 0x12, 3, 5);
    func_02035e4c(M2C_FIELD(arg0, s32 *, 0x624));
}
