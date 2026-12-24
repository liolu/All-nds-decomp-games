/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cbc();           /* extern */
M2C_UNK func_020a2a28();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020aa740();                   /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b785c();           /* extern */
extern M2C_UNK data_ov090_022281d8;

void *func_ov090_02226fa8(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov090_022281d8;
    func_020a2a28(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020a2a3c(arg0 + 0x30, 0, 0);
    func_02001c44(arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_020aa740(sp10);
    func_020aa8d0(arg0 + 0x24, sp10);
    func_020aa800(sp10);
    func_020a2a28(sp8);
    func_020b785c(arg0 + 0x1C, sp8);
    func_02016c74(sp8);
    func_020a2a3c(sp0, 0, 0);
    func_02016cbc(arg0 + 0x30, sp0);
    func_02002a58(sp0);
    return arg0;
}
