/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02005354(M2C_UNK);                     /* extern */
s32 func_020069b8();                                /* extern */
M2C_UNK func_020069c8();                            /* extern */
s32 func_02006d28();                                /* extern */
M2C_UNK func_02006d38();                            /* extern */
M2C_UNK func_02006e88(M2C_UNK, u16);                /* extern */

void func_020a5be0(void *arg0) {
    M2C_UNK (*temp_r5)(M2C_UNK, s16 *);
    M2C_UNK var_r6;
    s16 *temp_r4;
    u16 temp_r1;

    temp_r4 = M2C_FIELD(arg0, s16 **, 4);
    temp_r5 = M2C_FIELD(arg0, M2C_UNK(**)(M2C_UNK, s16 *), 0);
    if (*temp_r4 != 0) {
        var_r6 = 0x1F4;
    } else {
        var_r6 = 0x32;
    }
    if (func_020069b8() == 0) {
        func_020069c8();
    }
    if (func_02006d28() == 0) {
        func_02006d38();
    }
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_02006e88(1, temp_r1);
    func_02005354(var_r6);
    *temp_r4 = 0;
    temp_r5(1, temp_r4);
}
