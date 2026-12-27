/* compiler: 2.0/sp1p5 -O4,p -flag no-opt_common_subs */
#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
};

class VC1 {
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

M2C_UNK func_02006d90(...);    /* extern */
M2C_UNK func_02006df4(...);                      /* extern */
M2C_UNK func_02013e74(...);                      /* extern */
M2C_UNK func_02013f90(...);     /* extern */
M2C_UNK func_0201b5e4(...);                      /* extern */
M2C_UNK func_0201e650(...);                            /* extern */
M2C_UNK func_0201ecf0(...);                      /* extern */
M2C_UNK func_0201ed2c(...); /* extern */
M2C_UNK func_0201f444(...);                      /* extern */
M2C_UNK func_0201f478(...);    /* extern */
M2C_UNK func_02024a64(...);             /* extern */
M2C_UNK func_02025850(...);             /* extern */
M2C_UNK func_0212d9c8(...);               /* extern */
extern M2C_UNK data_0213d494;
extern M2C_UNK data_021698c8;
extern M2C_UNK data_02169a68;
extern M2C_UNK data_02169a84;
extern M2C_UNK data_02169a94;
extern M2C_UNK data_02169bb0;
extern M2C_UNK data_02169bd4;
extern M2C_UNK data_02169c80;
extern M2C_UNK data_0216a620;
extern M2C_UNK data_0216a654;
extern M2C_UNK data_0216b734;
extern M2C_UNK data_0216b750;
extern M2C_UNK data_0216c93c;

s8 *func_0200dd28(s8 *arg0, s32 arg1) {
    s32 temp_r4_2;
    s8 *temp_r4;
    s8 *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021698c8;
    M2C_FIELD(arg0, s32 *, 4)      = 0x73;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216c93c;
    func_0201b5e4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216a620;
    func_0201ecf0(arg0 + 0x1DA4);
    temp_r4 = arg0 + 0x1DB0;
    func_02013e74(temp_r4);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02169a94;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    temp_r5                              = arg0 + 0x1FE4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1DB0)  = &data_02169a68;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02169a84;
    M2C_FIELD(arg0, M2C_UNK **, 0x1DB0)  = &data_0216b734;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0216b750;
    func_02006d90(temp_r5, 0x20, 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0x1FE4) = &data_02169c80;
    func_02006df4(temp_r5 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x1FE4) = &data_02169bb0;
    M2C_FIELD(temp_r5, M2C_UNK **, 0xC) = &data_02169bd4;
    func_02025850(arg0 + 0x25F4, 0);
    func_02024a64(arg0 + 0x2BCC, 0);
    func_0201f444(arg0 + 0x2C00);
    func_0201f444(arg0 + 0x2C08);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C18) = &data_0216a654;
    func_0201e650();
    temp_r4_2 = ((VC0 *) ((s8 *) (arg0) + 0x1FF0))->v6() * 2;
    func_0212d9c8(M2C_FIELD(&data_0213d494, s32 *, 4), ((VC1 *) ((s8 *) (arg0) + 0x1FF0))->v7(0), temp_r4_2);
    func_0201f478(arg0 + 0x2C00, 0, 8);
    func_0201ed2c(arg0 + 0x1DA4, 0x12, 0x20, 4, 0);
    func_02013f90(arg0 + 0x1DB0, arg0 + 0x1DA4, 2);
    M2C_FIELD(arg0, s32 *, 0x1DB4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1DB8) = 0xB400;
    M2C_FIELD(arg0, s16 *, 0x1DE4) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x1DE6) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x1DE8) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x1DEA) = 0x18;
    M2C_FIELD(arg0, s32 *, 0x1DFC) = -1;
    M2C_FIELD(arg0, s32 *, 0x1DF4) = -1;
    M2C_FIELD(arg0, s32 *, 0x1DF8) = -1;
    M2C_FIELD(arg0, s16 *, 0x2BFC) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D00)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1DF0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3D04) = 0;
    M2C_FIELD(arg0, s32 *, 0x3D08) = -1;
    M2C_FIELD(arg0, s32 *, 0x3D0C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3D10) = -1;
    return arg0;
}
}
