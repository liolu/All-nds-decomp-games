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

M2C_UNK func_02006a50(...);    /* extern */
M2C_UNK func_02006ab4(...);                      /* extern */
M2C_UNK func_02018d08(...);                      /* extern */
M2C_UNK func_02018e24(...);     /* extern */
M2C_UNK func_0202258c(...);                      /* extern */
M2C_UNK func_020255cc(...);                            /* extern */
M2C_UNK func_02025d1c(...);                      /* extern */
M2C_UNK func_02025d58(...); /* extern */
M2C_UNK func_02026644(...);                      /* extern */
M2C_UNK func_02026678(...);    /* extern */
M2C_UNK func_0202d548(...);             /* extern */
M2C_UNK func_0202e334(...);             /* extern */
M2C_UNK func_02139f18(...);               /* extern */
extern M2C_UNK data_02149e0c;
extern M2C_UNK data_02174804;
extern M2C_UNK data_021749c8;
extern M2C_UNK data_021749e4;
extern M2C_UNK data_021749f4;
extern M2C_UNK data_02174b4c;
extern M2C_UNK data_02174b70;
extern M2C_UNK data_02174c1c;
extern M2C_UNK data_02175e4c;
extern M2C_UNK data_02175e80;
extern M2C_UNK data_0217780c;
extern M2C_UNK data_02177828;
extern M2C_UNK data_02179544;

s8 *func_0200ed68(s8 *arg0, s32 arg1) {
    s32 temp_r4_2;
    s8 *temp_r4;
    s8 *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02174804;
    M2C_FIELD(arg0, s32 *, 4)      = 0x71;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02179544;
    func_0202258c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02175e4c;
    func_02025d1c(arg0 + 0x1DA4);
    temp_r4 = arg0 + 0x1DB0;
    func_02018d08(temp_r4);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_021749f4;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    temp_r5                              = arg0 + 0x1FE4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1DB0)  = &data_021749c8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_021749e4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1DB0)  = &data_0217780c;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02177828;
    func_02006a50(temp_r5, 0x20, 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0x1FE4) = &data_02174c1c;
    func_02006ab4(temp_r5 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x1FE4) = &data_02174b4c;
    M2C_FIELD(temp_r5, M2C_UNK **, 0xC) = &data_02174b70;
    func_0202e334(arg0 + 0x25F4, 0);
    func_0202d548(arg0 + 0x2BCC, 0);
    func_02026644(arg0 + 0x2C00);
    func_02026644(arg0 + 0x2C08);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C18) = &data_02175e80;
    func_020255cc();
    temp_r4_2 = ((VC0 *) ((s8 *) (arg0) + 0x1FF0))->v6() * 2;
    func_02139f18(M2C_FIELD(&data_02149e0c, s32 *, 4), ((VC1 *) ((s8 *) (arg0) + 0x1FF0))->v7(0), temp_r4_2);
    func_02026678(arg0 + 0x2C00, 0, 8);
    func_02025d58(arg0 + 0x1DA4, 0x12, 0x20, 4, 0);
    func_02018e24(arg0 + 0x1DB0, arg0 + 0x1DA4, 2);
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
