/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018e4c();                                /* extern */
M2C_UNK func_0201a058();                    /* extern */
s32 func_0201cf6c();                                /* extern */
M2C_UNK func_0201e404();               /* extern */
M2C_UNK func_0202c48c();                      /* extern */
M2C_UNK func_020338c0();               /* extern */
M2C_UNK func_020385f0();               /* extern */
s32 func_02039dac();                        /* extern */
s32 func_02039e1c();                        /* extern */
s32 func_02039e28();                   /* extern */
M2C_UNK func_0205ce88(); /* extern */
M2C_UNK func_0205cf70();                      /* extern */
M2C_UNK func_0205d018();            /* extern */
M2C_UNK func_0205d0dc();                 /* extern */
extern s32 data_02106a68;

void func_0202c348(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        M2C_FIELD(var_r5, s32 *, 0x624) = func_02039e28(data_02106a68, var_r4 + 1, 0);
        func_020338c0(M2C_FIELD(var_r5, s32 *, 0x624), 0x20, 0x18);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 6);
    func_0202c48c(arg0);
    M2C_FIELD(arg0, s32 *, 0x678) = func_02039e1c(data_02106a68, 0);
    func_020385f0(M2C_FIELD(arg0, s32 *, 0x678), 0x78, 0x68);
    M2C_FIELD(arg0, s32 *, 0x67C) = func_02039e1c(data_02106a68, 1);
    func_020385f0(M2C_FIELD(arg0, s32 *, 0x67C), 0x78, 0x90);
    M2C_FIELD(arg0, s32 *, 0x680) = func_02039dac(data_02106a68, 0);
    func_0201e404(M2C_FIELD(arg0, s32 *, 0x680), 0xF0, 0x70);
    func_0201a058(func_02018e4c(), M2C_FIELD(arg0, s32 *, 0x6B0));
    func_0205ce88(arg0 + 0x684, func_0201cf6c(), 0, 0, 0, 0);
    func_0205d018(arg0 + 0x684, 0xA1, 0x1A);
    func_0205d0dc(arg0 + 0x684, 1);
    func_0205cf70(arg0 + 0x684);
}
