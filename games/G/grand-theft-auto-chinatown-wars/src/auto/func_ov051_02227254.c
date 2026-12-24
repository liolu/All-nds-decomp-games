/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_ov051_022270b8();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d744;

s32 func_ov051_02227254(void) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    if (func_ov051_022270b8() != 0) {
        func_020a3818(sp4, &data_ov051_0222d744);
        func_020a6cf8(sp10, &data_021ec67c);
        func_020a2998(sp1C, sp10, sp4);
        func_020a2990(sp0, sp1C);
        if (func_020a2290(sp0, 7) != 0) {
            return 1;
        }
    }
    return 0;
}
