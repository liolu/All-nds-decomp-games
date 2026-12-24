/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov016_02228968;

void *func_ov016_02226fe0(void *arg0) {
    M2C_UNK sp0;

    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov016_02228968;
    func_020a1984(arg0 + 0x34);
    func_02001c44(arg0 + 0x3C);
    func_020a1984(arg0 + 0x48);
    func_02001c44(arg0 + 0x50);
    func_020a1984(arg0 + 0x5C);
    func_02001c44(arg0 + 0x60);
    func_02001c44(arg0 + 0x6C);
    func_02001c44(arg0 + 0x78);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_02001970(&sp0, 0x800);
    func_02001960(arg0 + 0x5C, &sp0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 2;
    return arg0;
}
