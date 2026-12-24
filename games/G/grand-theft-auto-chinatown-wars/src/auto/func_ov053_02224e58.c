/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();           /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a785c();              /* extern */
M2C_UNK func_020a789c();                    /* extern */
M2C_UNK func_020a78c0(); /* extern */
M2C_UNK func_020a794c();                   /* extern */
s32 func_ov053_022233f0();               /* extern */
M2C_UNK func_ov053_02223530();                      /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov053_02226298;

void func_ov053_02224e58(void *arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    if ((arg1 > 0) && (arg1 < 0xA)) {
        func_ov053_02223530();
        func_020a3818(sp8, (M2C_UNK *) ((s8 *) &data_ov053_02226298 + (0xC * M2C_FIELD(arg0, s32 *, 0x70))));
        func_020a78c0(sp0, &data_021ebfe7, sp8, 1);
        func_020a785c(func_ov053_022233f0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x70)), sp0);
        func_020a794c(sp0);
        func_ov053_022233f0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x70));
        if (func_020a74d8() != 0) {
            func_020a789c(func_ov053_022233f0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x70)), 1);
        }
    }
}
