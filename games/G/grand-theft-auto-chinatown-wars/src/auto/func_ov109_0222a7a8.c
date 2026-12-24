/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac084();                         /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
s32 func_ov109_02225878();                          /* extern */
s32 func_ov109_0222a33c();                       /* extern */

void func_ov109_0222a7a8(void *arg0, s32 arg1) {
    if (func_ov109_02225878() != 0) {
        if (arg1 != 0) {
            func_020ac084(arg0 + 0x34);
        }
        func_020abffc(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x80), 0);
        func_020ac2f0(arg0 + 0x34, func_ov109_0222a33c(M2C_FIELD(arg0, s32 *, 0x84)));
        func_020ad218(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x88));
        func_020ad208(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x8C));
    }
}
