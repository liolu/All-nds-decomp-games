/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();            /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a77cc();              /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ac9dc();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov089_022235a0();                  /* extern */
M2C_UNK func_ov089_02223f54();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov089_02223e5c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020af454();
    func_ov089_022235a0(arg0 + 0x1C, 0);
    if ((func_020a74d8() != 0) && (func_ov089_022235a0(arg0 + 0x1C, 0), (func_020a6f30() != 0))) {
        func_ov089_022235a0(arg0 + 0x1C, 1);
        if (func_020a74d8() != 0) {
            func_020a77cc(sp8, func_ov089_022235a0(arg0 + 0x1C, 1));
            temp_r4 = func_020a6c54(sp8, &data_021ec67c);
            func_020a6bcc(sp8);
            if (temp_r4 != 0) {
                func_020b400c(sp0, &data_021ec67c);
                func_020ac968(func_ov089_022235a0(arg0 + 0x1C, 0), sp0, 0x100000);
                func_020a2660(sp0);
            } else {
                func_020ac9dc(func_ov089_022235a0(arg0 + 0x1C, 0), 0x100000);
            }
        } else {
            func_020ac9dc(func_ov089_022235a0(arg0 + 0x1C, 0), 0x100000);
        }
    } else {
        func_ov089_022235a0(arg0 + 0x1C, 1);
        if (func_020a74d8() != 0) {
            func_ov089_022235a0(arg0 + 0x1C, 1);
            if (func_020a6f30() != 0) {
                func_020ac9dc(func_ov089_022235a0(arg0 + 0x1C, 1), 0x100000);
            }
        }
    }
    func_ov089_02223f54(arg0, 0);
}
