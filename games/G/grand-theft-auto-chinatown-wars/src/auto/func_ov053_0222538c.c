/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a7298();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov053_02226220;

void func_ov053_0222538c(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];

    func_020bceb8(sp18, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x398, sp18);
    func_02016c68(sp18);
    func_020a7004(arg0 + 0x398, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a7298(arg0 + 0x398, 0);
    func_020a3818(sp20, &data_ov053_02226220);
    func_020abd84(arg0 + 0x398, sp20, 1);
    func_020a719c(arg0 + 0x398, 1);
}
