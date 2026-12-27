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

M2C_UNK func_02025250(...); /* extern */
M2C_UNK func_0202be78(...);             /* extern */
M2C_UNK func_0202bf50(...);                 /* extern */
M2C_UNK func_0202bf64(...);                      /* extern */
M2C_UNK func_0202bf90(...);                      /* extern */
M2C_UNK func_0202cc64(...);                      /* extern */
M2C_UNK func_0202ce1c(...); /* extern */
M2C_UNK func_0202d034(...);        /* extern */
M2C_UNK func_0202d5c8(...);                 /* extern */
M2C_UNK func_02038818(...);                      /* extern */
M2C_UNK func_02038990(...);             /* extern */
s32 func_020ab6c0(...);                                /* extern */
s32 func_020ab78c(...);                                /* extern */
s32 func_020ab7a0(...);                                /* extern */
M2C_UNK func_020c62fc(...);   /* extern */
M2C_UNK func_0214ef04(...); /* extern */
extern u32 data_02180f94;
extern M2C_UNK data_021854d8;
extern s32 data_021c775c;
extern M2C_UNK func_02017440;
extern M2C_UNK func_02017a08;
extern M2C_UNK func_02017a34;
extern M2C_UNK func_0202f2b4;

s8 *func_020382e4(s8 *arg0, M2C_UNK arg1) {
    s32 var_r4;
    u32 temp_r5;

    func_02025250(arg0, arg1, 5, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021854d8;
    M2C_FIELD(arg0, s32 *, 0x2584) = 0;
    func_0202cc64(arg0 + 0x2588, 0);
    func_0202be78(arg0 + 0x2B60, 0);
    temp_r5                        = (u32) data_02180f94 >> 5;
    M2C_FIELD(arg0, u32 *, 0x2BDC) = temp_r5;
    M2C_FIELD(arg0, s32 *, 0x2BE0) = 0;
    func_0214ef04(arg0 + 0x2BE4, 0x12, 0x2C, &func_0202f2b4, &func_02017a08);
    func_0214ef04(arg0 + 0x2EFC, 6, 0x1C, &func_02017440, &func_02017a34);
    M2C_FIELD(arg0, s32 *, 0x2FA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FB8) = -1;
    M2C_FIELD(arg0, s32 *, 0x2FBC) = -1;
    M2C_FIELD(arg0, s32 *, 0x2FC0) = -1;
    *(u16 *) 0x04001008            = (*(u16 *) 0x04001008 & ~3) | 2;
    var_r4                         = 0x23;
    if ((func_020ab6c0() != -1) || (func_020ab7a0() != 0)) {
        var_r4 += 4;
    }
    if (func_020ab78c() != 0) {
        var_r4 += 4;
    }
    func_0202ce1c(arg0 + 0x2588, 4, 4, 0x1C, 0x14, var_r4);
    func_0202d034(arg0 + 0x2588, ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v7(0), 1);
    func_0202d5c8(arg0 + 0x2588, data_021c775c);
    func_0202bf50(arg0 + 0x2B60, (u16) (temp_r5 + 0x20));
    M2C_FIELD(arg0, u16 *, 0x2B90) = (u16) M2C_FIELD(arg0, u16 *, 0x2B70);
    func_0202bf64(arg0 + 0x2B60);
    func_02038818(arg0);
    func_0202bf90(arg0 + 0x2B60);
    func_02038990(arg0, 0x17);
    func_020c62fc(1, 1, 0);
    return arg0;
}
}
