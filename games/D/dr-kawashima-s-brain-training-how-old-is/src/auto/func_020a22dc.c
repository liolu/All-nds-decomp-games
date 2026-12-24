/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_0209bc6c(M2C_UNK, M2C_UNK, void *);        /* extern */
M2C_UNK func_0209bcb4(M2C_UNK, void *);             /* extern */
M2C_UNK func_0209bcf4(M2C_UNK, void *);             /* extern */
M2C_UNK func_0209df74(M2C_UNK, void *);             /* extern */
M2C_UNK func_020a23a4(void *, M2C_UNK);             /* extern */

s32 func_020a22dc(M2C_UNK arg0, void *arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, 0x693C);
    if (temp_r1 == 0) {
        func_0209bcf4(arg0, arg1 + 0x418);
        M2C_FIELD(arg1, s32 *, 0x693C) = 1;
        return 0;
    }
    if (temp_r1 != 1) {
        return -1;
    }
    func_0209bcb4(arg0, arg1 + 0x418);
    func_0209df74(arg0, arg1 + 0x48A4);
    M2C_FIELD(arg1, s32 *, 0x414) = (s32) (M2C_FIELD(arg1, s32 *, 0x414) + func_0209bc6c(0, 2, arg1 + 0x418));
    func_020a23a4(arg1, arg0);
    M2C_FIELD(arg1, s32 *, 0x693C) = 0;
    return -2;
}
