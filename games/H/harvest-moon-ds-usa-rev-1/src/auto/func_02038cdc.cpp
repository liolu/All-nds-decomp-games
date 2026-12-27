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

M2C_UNK func_02025b58(...); /* extern */
M2C_UNK func_0202c874(...);             /* extern */
M2C_UNK func_0202c94c(...);                 /* extern */
M2C_UNK func_0202c960(...);                      /* extern */
M2C_UNK func_0202c98c(...);                      /* extern */
M2C_UNK func_0202d660(...);                      /* extern */
M2C_UNK func_0202d818(...); /* extern */
M2C_UNK func_0202da30(...);        /* extern */
M2C_UNK func_0202dfc4(...);                 /* extern */
M2C_UNK func_02039210(...);                      /* extern */
M2C_UNK func_02039388(...);             /* extern */
s32 func_020ac450(...);                                /* extern */
s32 func_020ac51c(...);                                /* extern */
s32 func_020ac530(...);                                /* extern */
M2C_UNK func_020c7928(...);   /* extern */
M2C_UNK func_02151cb4(...); /* extern */
extern u32 data_02183c24;
extern M2C_UNK data_02188154;
extern s32 data_021ca51c;
extern M2C_UNK func_02017d6c;
extern M2C_UNK func_02018334;
extern M2C_UNK func_02018360;
extern M2C_UNK func_0202fcb0;

s8 *func_02038cdc(s8 *arg0, M2C_UNK arg1) {
    s32 var_r4;
    u32 temp_r5;

    func_02025b58(arg0, arg1, 5, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02188154;
    M2C_FIELD(arg0, s32 *, 0x2584) = 0;
    func_0202d660(arg0 + 0x2588, 0);
    func_0202c874(arg0 + 0x2B60, 0);
    temp_r5                        = (u32) data_02183c24 >> 5;
    M2C_FIELD(arg0, u32 *, 0x2BDC) = temp_r5;
    M2C_FIELD(arg0, s32 *, 0x2BE0) = 0;
    func_02151cb4(arg0 + 0x2BE4, 0x12, 0x2C, &func_0202fcb0, &func_02018334);
    func_02151cb4(arg0 + 0x2EFC, 6, 0x1C, &func_02017d6c, &func_02018360);
    M2C_FIELD(arg0, s32 *, 0x2FA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FB8) = -1;
    M2C_FIELD(arg0, s32 *, 0x2FBC) = -1;
    M2C_FIELD(arg0, s32 *, 0x2FC0) = -1;
    *(u16 *) 0x04001008            = (*(u16 *) 0x04001008 & ~3) | 2;
    var_r4                         = 0x23;
    if ((func_020ac450() != -1) || (func_020ac530() != 0)) {
        var_r4 += 4;
    }
    if (func_020ac51c() != 0) {
        var_r4 += 4;
    }
    func_0202d818(arg0 + 0x2588, 4, 4, 0x1C, 0x14, var_r4);
    func_0202da30(arg0 + 0x2588, ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v7(0), 1);
    func_0202dfc4(arg0 + 0x2588, data_021ca51c);
    func_0202c94c(arg0 + 0x2B60, (u16) (temp_r5 + 0x20));
    M2C_FIELD(arg0, u16 *, 0x2B90) = (u16) M2C_FIELD(arg0, u16 *, 0x2B70);
    func_0202c960(arg0 + 0x2B60);
    func_02039210(arg0);
    func_0202c98c(arg0 + 0x2B60);
    func_02039388(arg0, 0x17);
    func_020c7928(1, 1, 0);
    return arg0;
}
}
