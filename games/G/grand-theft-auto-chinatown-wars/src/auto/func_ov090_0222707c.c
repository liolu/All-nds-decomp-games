/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2a28();                   /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                   /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b785c();           /* extern */
M2C_UNK func_ov090_02227030();                /* extern */
M2C_UNK func_ov090_02227184();                /* extern */
M2C_UNK func_ov090_022271c4();                /* extern */
extern M2C_UNK data_ov090_022280f8;

void *func_ov090_0222707c(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov090_022280f8;
    func_020a2a28(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_ov090_02227184(arg0 + 0x30);
    func_ov090_02227184(arg0 + 0x6C);
    func_020a2a28(arg0 + 0xB0);
    func_02001c44(arg0 + 0xB8);
    func_02001c44(arg0 + 0xC8);
    func_020aa740(arg0 + 0xE0);
    func_ov090_02227030(arg0 + 0xEC);
    func_020a2a3c(arg0 + 0x12C, 0, 0);
    func_020a2a3c(arg0 + 0x134, 0, 0);
    func_020a2a3c(arg0 + 0x13C, 0, 0);
    func_020a2a3c(arg0 + 0x144, 0, 0);
    func_ov090_022271c4(arg0 + 0x154);
    M2C_FIELD(arg0, s8 *, 0x17C) = 0;
    M2C_FIELD(arg0, s8 *, 0x14C) = 1;
    func_020aa740(sp8);
    func_020aa8d0(arg0 + 0x24, sp8);
    func_020aa800(sp8);
    func_020a2a28(sp0);
    func_020b785c(arg0 + 0x1C, sp0);
    func_02016c74(sp0);
    M2C_FIELD(arg0, s32 *, 0xD8)  = 0;
    M2C_FIELD(arg0, s8 *, 0xDC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xDD)   = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0xA8C;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)  = -1;
    return arg0;
}
