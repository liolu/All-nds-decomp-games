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

M2C_UNK func_02006978(...);    /* extern */
M2C_UNK func_020069dc(...);                      /* extern */
M2C_UNK func_02018114(...);                      /* extern */
M2C_UNK func_02018230(...);     /* extern */
M2C_UNK func_0202191c(...);                      /* extern */
M2C_UNK func_02024978(...);                            /* extern */
M2C_UNK func_02025050(...);                      /* extern */
M2C_UNK func_0202508c(...); /* extern */
M2C_UNK func_02025978(...);                      /* extern */
M2C_UNK func_020259ac(...);    /* extern */
M2C_UNK func_0202c874(...);             /* extern */
M2C_UNK func_0202d660(...);             /* extern */
M2C_UNK func_021444e8(...);               /* extern */
extern M2C_UNK data_021546ac;
extern M2C_UNK data_0217f2a4;
extern M2C_UNK data_0217f3f8;
extern M2C_UNK data_0217f414;
extern M2C_UNK data_0217f424;
extern M2C_UNK data_0217f598;
extern M2C_UNK data_0217f5bc;
extern M2C_UNK data_0217f668;
extern M2C_UNK data_02180744;
extern M2C_UNK data_02180778;
extern M2C_UNK data_02181ee8;
extern M2C_UNK data_02181f04;
extern M2C_UNK data_02183bbc;

s8 *func_0200eb60(s8 *arg0, s32 arg1) {
    s32 temp_r4_2;
    s8 *temp_r4;
    s8 *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f2a4;
    M2C_FIELD(arg0, s32 *, 4)      = 0x71;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02183bbc;
    func_0202191c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02180744;
    func_02025050(arg0 + 0x1DA4);
    temp_r4 = arg0 + 0x1DB0;
    func_02018114(temp_r4);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f424;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    temp_r5                              = arg0 + 0x1FE4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1DB0)  = &data_0217f3f8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f414;
    M2C_FIELD(arg0, M2C_UNK **, 0x1DB0)  = &data_02181ee8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02181f04;
    func_02006978(temp_r5, 0x20, 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0x1FE4) = &data_0217f668;
    func_020069dc(temp_r5 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x1FE4) = &data_0217f598;
    M2C_FIELD(temp_r5, M2C_UNK **, 0xC) = &data_0217f5bc;
    func_0202d660(arg0 + 0x25F4, 0);
    func_0202c874(arg0 + 0x2BCC, 0);
    func_02025978(arg0 + 0x2C00);
    func_02025978(arg0 + 0x2C08);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C18) = &data_02180778;
    func_02024978();
    temp_r4_2 = ((VC0 *) ((s8 *) (arg0) + 0x1FF0))->v6() * 2;
    func_021444e8(M2C_FIELD(&data_021546ac, s32 *, 4), ((VC1 *) ((s8 *) (arg0) + 0x1FF0))->v7(0), temp_r4_2);
    func_020259ac(arg0 + 0x2C00, 0, 8);
    func_0202508c(arg0 + 0x1DA4, 0x12, 0x20, 4, 0);
    func_02018230(arg0 + 0x1DB0, arg0 + 0x1DA4, 2);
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
