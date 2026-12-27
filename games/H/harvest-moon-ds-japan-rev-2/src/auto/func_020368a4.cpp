#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(M2C_UNK);
};

extern "C" {

M2C_UNK func_02023294(...); /* extern */
M2C_UNK func_020299a8(...);             /* extern */
M2C_UNK func_02029980(...);                 /* extern */
M2C_UNK func_02029954(...);                      /* extern */
M2C_UNK func_02029928(...);                      /* extern */
M2C_UNK func_0202abb8(...);                      /* extern */
M2C_UNK func_0202aa5c(...); /* extern */
M2C_UNK func_0202a3a8(...);        /* extern */
M2C_UNK func_0202a330(...);                 /* extern */
M2C_UNK func_0203643c(...);                      /* extern */
M2C_UNK func_02036314(...);             /* extern */
s32 func_020a2974(...);                                /* extern */
s32 func_020a2960(...);                                /* extern */
s32 func_020a288c(...);                                /* extern */
M2C_UNK func_020c15f0(...);   /* extern */
M2C_UNK func_02154564(...); /* extern */
extern u32 data_021c0ddc;
extern M2C_UNK data_02183c48;
extern s32 data_021c0e0c;
extern M2C_UNK func_02015354;
extern M2C_UNK func_020149ec;
extern M2C_UNK func_020154c0;
extern M2C_UNK func_0202d35c;

s8 *func_020368a4(s8 *arg0, M2C_UNK arg1) {
    s32 var_r4;
    u32 temp_r5;

    func_02023294(arg0, arg1, 5, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02183c48;
    M2C_FIELD(arg0, s32 *, 0x2584) = 0;
    func_0202abb8(arg0 + 0x2588, 0);
    func_020299a8(arg0 + 0x2B60, 0);
    temp_r5                        = (u32) data_021c0ddc >> 5;
    M2C_FIELD(arg0, u32 *, 0x2BDC) = temp_r5;
    M2C_FIELD(arg0, s32 *, 0x2BE0) = 0;
    func_02154564(arg0 + 0x2BE4, 0x12, 0x2C, &func_0202d35c, &func_020149ec);
    func_02154564(arg0 + 0x2EFC, 6, 0x1C, &func_02015354, &func_020154c0);
    M2C_FIELD(arg0, s32 *, 0x2FA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FB8) = -1;
    M2C_FIELD(arg0, s32 *, 0x2FBC) = -1;
    M2C_FIELD(arg0, s32 *, 0x2FC0) = -1;
    *(u16 *) 0x04001008            = (*(u16 *) 0x04001008 & ~3) | 2;
    var_r4                         = 0x23;
    if ((func_020a2974() != -1) || (func_020a288c() != 0)) {
        var_r4 += 4;
    }
    if (func_020a2960() != 0) {
        var_r4 += 4;
    }
    func_0202aa5c(arg0 + 0x2588, 4, 4, 0x1C, 0x14, var_r4);
    func_0202a3a8(arg0 + 0x2588, ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v7(0), 1);
    func_0202a330(arg0 + 0x2588, data_021c0e0c);
    func_02029980(arg0 + 0x2B60, (u16) (temp_r5 + 0x20));
    M2C_FIELD(arg0, u16 *, 0x2B90) = (u16) M2C_FIELD(arg0, u16 *, 0x2B70);
    func_02029954(arg0 + 0x2B60);
    func_0203643c(arg0);
    func_02029928(arg0 + 0x2B60);
    func_02036314(arg0, 0x17);
    func_020c15f0(1, 1, 0);
    return arg0;
}
}
