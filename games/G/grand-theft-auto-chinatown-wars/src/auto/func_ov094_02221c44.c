/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020bf4f0();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02225e0c;
extern M2C_UNK data_ov094_02225e6c;

void func_ov094_02221c44(void *arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov094_02225e0c);
    func_020bf4f0(&data_021ebfe9, spC, 0);
    func_020ad194(&data_021ec67c);
    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020a72ac(arg0 + 0x40, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        func_020a3818(sp0, &data_ov094_02225e6c);
        func_020abe24(&data_021ec67c, sp0, 1, 1);
        func_020abdb8(&data_021ec67c, 0xB4);
        func_020a239c(func_020a1988(0), 0);
        func_020a3b24(0, 1);
        func_020a239c(func_020a1988(0), 0);
        return;
    }
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x4C);
}
