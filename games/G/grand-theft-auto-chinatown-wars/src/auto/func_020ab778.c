/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();             /* extern */
M2C_UNK func_0201e8b0();          /* extern */
s32 func_02052f40();                       /* extern */
extern M2C_UNK data_021e1a3c;

void func_020ab778(s32 arg0, void *arg1) {
    s32 sp0[2];
    void *temp_r1;

    if ((func_02052f40(&data_021e1a3c) == 0x10) && (M2C_FIELD(&data_021e1a3c, void **, 4) != 0) &&
        (M2C_FIELD(*M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), void ***, 0x130), s32(**)(),
                   0x5C)(M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), void ***, 0x130)) == 2)) {
        temp_r1                      = M2C_FIELD(arg1, void **, 0);
        (*(s32 *) sp0)               = temp_r1;
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) (M2C_FIELD(temp_r1, s32 *, 4) + 1);
        M2C_FIELD(sp0, s32 *, 4)     = M2C_FIELD(arg1, s32 *, 4);
        func_0201e8b0(&data_021e1a3c, sp0);
        func_01ff80e0((*(s32 *) sp0), sp0);
    }
}
