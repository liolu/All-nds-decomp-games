/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02006c5c();            /* extern */
M2C_UNK func_020551ec();            /* extern */
M2C_UNK func_02086d48();         /* extern */
M2C_UNK func_020885a8();                 /* extern */
extern M2C_UNK data_020a2444;
extern M2C_UNK data_020a2478;
extern M2C_UNK data_020a24b8;
extern M2C_UNK data_020a24c4;
extern s32 data_020acc9c;
extern s32 data_020accac;
extern s32 data_020accb0;
extern s32 data_020c5ebc;
extern M2C_UNK func_02007d00;

void *func_02007bc8(void *arg0) {
    void *var_r5;

    func_02006c5c(arg0, data_020accb0, data_020accac);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a2444;
    M2C_FIELD(arg0, M2C_UNK **, 4)    = &data_020a2478;
    var_r5                            = arg0 + 0x34;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020a24b8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020a24c4;
    M2C_FIELD(arg0, s16 *, 0x28)      = 0;
    M2C_FIELD(arg0, s8 *, 0x2A)       = 0;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0;
    do {
        M2C_FIELD(var_r5, s32 *, 0) = (s32) (M2C_FIELD(var_r5, s32 *, 0) & ~1);
        M2C_FIELD(var_r5, s32 *, 4) = 0;
        M2C_FIELD(var_r5, s32 *, 8) = 0;
        M2C_FIELD(var_r5, s32 *, 0) = (s32) (1 & M2C_FIELD(var_r5, s32 *, 0));
        func_020551ec(var_r5 + 0xC, 0, 8);
        var_r5 += 0x14;
    } while ((u32) var_r5 < (u32) (arg0 + 0x3ACC));
    data_020acc9c = 0;
    func_020885a8(data_020c5ebc, arg0 + 0x24);
    func_02086d48(data_020c5ebc + 0x704, 2, &func_02007d00);
    return arg0;
}
