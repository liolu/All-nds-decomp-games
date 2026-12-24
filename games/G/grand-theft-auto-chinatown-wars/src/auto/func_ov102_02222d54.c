/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                                /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020ac720();         /* extern */
s32 func_ov102_022220b0();                  /* extern */
extern M2C_UNK data_ov102_022278e4;

void func_ov102_02222d54(s32 arg0) {
    s32 sp0[3];

    func_ov102_022220b0(arg0 + 0x48, 0);
    if (func_020a74d8() != 0) {
        func_ov102_022220b0(arg0 + 0x48, 0);
        if (func_020a6f30() != 0) {
            func_020a719c(func_ov102_022220b0(arg0 + 0x48, 0), 1);
            func_020a3818(sp0, &data_ov102_022278e4);
            func_020ac720(func_ov102_022220b0(arg0 + 0x48, 0), sp0, 0x100000);
        }
    }
}
