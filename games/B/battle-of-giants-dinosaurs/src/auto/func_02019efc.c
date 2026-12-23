/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007d00();                            /* extern */
M2C_UNK func_02019fc8();                      /* extern */
M2C_UNK func_02026108();                 /* extern */
M2C_UNK func_0203b91c(void *, s32, s32, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
M2C_UNK func_02053294();                      /* extern */
M2C_UNK func_0205b69c();                         /* extern */
M2C_UNK func_02092ac8();                      /* extern */
extern s32 data_020a9238;
extern s32 data_020ae504;
extern M2C_UNK data_020b261c;
extern s32 data_020b5ca4;
extern M2C_UNK func_020532f0;
extern M2C_UNK func_02092cac;

void *func_02019efc(void *arg0) {
    void *var_r4;

    func_02007d00();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b261c;
    func_02019fc8(arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) data_020b5ca4;
    func_02053294(arg0 + 0x38);
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) data_020ae504;
    func_0203b91c(arg0 + 0x88, 2, 0x30, func_02092ac8, &func_02092cac);
    var_r4 = arg0 + 0xE8;
    do {
        func_0205b69c((u32) var_r4);
        var_r4 += 0x10;
    } while ((u32) var_r4 < (u32) (arg0 + 0x108));
    M2C_FIELD(arg0, s32 *, 0x108) = (s32) data_020b5ca4;
    func_0203b91c(arg0 + 0x10C, 2, 0x4C, func_02053294, &func_020532f0);
    M2C_FIELD(arg0, s32 *, 0x1A4) = 3;
    func_02026108(arg0 + 0x1A8, data_020a9238);
    M2C_FIELD(arg0, void **, 0x20) = arg0;
    M2C_FIELD(arg0, u16 *, 0xC)    = (u16) (4 | M2C_FIELD(arg0, u16 *, 0xC));
    M2C_FIELD(arg0, u16 *, 0xC)    = (u16) (8 | M2C_FIELD(arg0, u16 *, 0xC));
    M2C_FIELD(arg0, u16 *, 0xC)    = (u16) (0x80 | M2C_FIELD(arg0, u16 *, 0xC));
    return arg0;
}
