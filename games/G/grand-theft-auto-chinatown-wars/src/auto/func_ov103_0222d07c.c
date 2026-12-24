/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov103_0222648c();           /* extern */
M2C_UNK func_ov103_0222d160();      /* extern */
extern M2C_UNK data_ov103_0222ed24;

void *func_ov103_0222d07c(void *arg0) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov103_0222ed24;
    func_020a2a28(arg0 + 0x20);
    func_020a297c(arg0 + 0x28);
    func_020a2a3c(arg0 + 0x30, 0, 0);
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a14b8(arg0 + 0x48);
    func_020aa740(arg0 + 0x50);
    func_020aa740(arg0 + 0x5C);
    func_020a1984(arg0 + 0x88);
    func_020a1984(arg0 + 0x90);
    func_020a1984(arg0 + 0x94);
    M2C_FIELD(arg0, s8 *, 0x79)  = 0;
    M2C_FIELD(arg0, s8 *, 0x99)  = 0;
    M2C_FIELD(arg0, s8 *, 0x9B)  = 0;
    M2C_FIELD(arg0, s8 *, 0x9A)  = 1;
    M2C_FIELD(arg0, s8 *, 0x78)  = 1;
    M2C_FIELD(arg0, s32 *, 0xA8) = -1;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0x5A;
    func_02001970(&sp4, 0x1000);
    func_02001960(arg0 + 0x90, &sp4);
    func_02001970(&sp0, 0xA000);
    func_02001960(arg0 + 0x94, &sp0);
    M2C_FIELD(arg0, s32 *, 0xA4) = 0x10;
    func_ov103_0222648c(arg0, 0);
    func_ov103_0222d160(arg0, 1, 1);
    return arg0;
}
