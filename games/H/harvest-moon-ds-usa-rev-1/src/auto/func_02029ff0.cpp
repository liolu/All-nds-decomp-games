/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" {
M2C_UNK func_020179cc(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0201816c(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_020181e4(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202c874(void *, M2C_UNK);             /* extern */
M2C_UNK func_0202c938(void *, u16);                 /* extern */
M2C_UNK func_0202c94c(void *, u16);                 /* extern */
M2C_UNK func_0202c960(void *);                      /* extern */
M2C_UNK func_0202c98c(void *);                      /* extern */
M2C_UNK func_0202c9b8(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0202d660(void *, s32);                 /* extern */
M2C_UNK func_0202d818(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0202da30(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_020c7928(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK data_0217f3f8;
extern M2C_UNK data_0217f414;
extern M2C_UNK data_0217f424;
extern u32 data_02183c24;
}
class Obj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 v7(s32);
};
extern M2C_UNK data_02185658;
extern M2C_UNK data_02185720;
extern M2C_UNK data_02185738;
extern M2C_UNK data_02185748;
extern M2C_UNK data_0218575c;
extern M2C_UNK data_02185768;
extern M2C_UNK data_0218577c;
extern M2C_UNK data_02185790;
extern M2C_UNK data_02185798;
extern M2C_UNK data_021857a4;
extern M2C_UNK data_021857b0;
extern M2C_UNK data_021857c0;
extern M2C_UNK data_021857cc;
extern M2C_UNK data_021857d8;
extern M2C_UNK data_021857ec;
extern M2C_UNK data_02185800;
extern M2C_UNK data_02185808;
extern M2C_UNK data_02185814;
extern M2C_UNK data_02185820;
extern M2C_UNK data_02185838;
extern M2C_UNK data_02185848;
extern M2C_UNK data_02185858;
extern M2C_UNK data_0218586c;
extern M2C_UNK data_02185880;
extern M2C_UNK data_02185888;
extern M2C_UNK data_02185898;
extern M2C_UNK data_021858ac;
extern M2C_UNK data_021858c8;
extern M2C_UNK data_021858d8;
extern M2C_UNK data_021858e8;
extern M2C_UNK data_021858fc;
extern M2C_UNK data_0218590c;
extern M2C_UNK data_02185914;
extern M2C_UNK data_02185924;
extern M2C_UNK data_02185938;
extern M2C_UNK data_02185948;
extern M2C_UNK data_02185954;
extern M2C_UNK data_02185960;
extern M2C_UNK data_02185978;
extern M2C_UNK data_0218598c;
extern M2C_UNK data_0219b474;
extern u8 *data_021cba20;

extern "C" u8 *func_02029ff0(u8 *arg0, M2C_UNK arg1) {
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    u8 temp_r0;
    u8 *temp_r4;

    func_020179cc(arg0, arg1, 0x41, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02185658;
    temp_r4                        = arg0 + 0x23B4;
    func_0201816c(temp_r4, 0, 0, 0, 0, 0);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f424;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -0x10;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -4;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x10;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x10;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4)  = &data_0217f3f8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f414;
    func_0202d660(arg0 + 0x2400, 0);
    func_0202c874(arg0 + 0x29D8, 0);
    func_0202d818(arg0 + 0x2400, 6, 4, 0x1A, 0x14, 0x40);
    func_0202da30(arg0 + 0x2400, ((Obj *) (arg0 + 0x1DB0))->v7(0), 1);
    M2C_FIELD(arg0, s16 *, 0x23FC) = 0;
    temp_r0                        = M2C_FIELD(data_021cba20, u8 *, 0x8e60);
    if (temp_r0 == 2) {
        temp_r4_2 = ((u32) data_02183c24 >> 5) + 0x20;
        func_0202c938(arg0 + 0x29D8, temp_r4_2);
        func_0202c960(arg0 + 0x29D8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x1DA4, 6, 1, &data_02185720);
        func_0202c94c(arg0 + 0x29D8, temp_r4_2);
        func_0202c98c(arg0 + 0x29D8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 1, &data_02185738);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 3, &data_02185748);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 5, &data_0218575c);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 7, &data_02185768);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 9, &data_0218577c);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xB, &data_02185790);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xD, &data_02185798);
    } else if (temp_r0 == 3) {
        temp_r4_3 = ((u32) data_02183c24 >> 5) + 0x20;
        func_0202c938(arg0 + 0x29D8, temp_r4_3);
        func_0202c960(arg0 + 0x29D8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x1DA4, 6, 1, &data_021857a4);
        func_0202c94c(arg0 + 0x29D8, temp_r4_3);
        func_0202c98c(arg0 + 0x29D8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 1, &data_021857b0);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 3, &data_021857c0);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 5, &data_021857cc);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 7, &data_021857d8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 9, &data_021857ec);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xB, &data_02185800);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xD, &data_02185808);
    } else if (temp_r0 == 4) {
        temp_r4_4 = ((u32) data_02183c24 >> 5) + 0x20;
        func_0202c938(arg0 + 0x29D8, temp_r4_4);
        func_0202c960(arg0 + 0x29D8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x1DA4, 6, 1, &data_02185814);
        func_0202c94c(arg0 + 0x29D8, temp_r4_4);
        func_0202c98c(arg0 + 0x29D8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 1, &data_02185820);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 3, &data_02185838);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 5, &data_02185848);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 7, &data_02185858);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 9, &data_0218586c);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xB, &data_02185880);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xD, &data_02185888);
    } else if (temp_r0 == 5) {
        temp_r4_5 = ((u32) data_02183c24 >> 5) + 0x20;
        func_0202c938(arg0 + 0x29D8, temp_r4_5);
        func_0202c960(arg0 + 0x29D8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x1DA4, 6, 1, &data_02185898);
        func_0202c94c(arg0 + 0x29D8, temp_r4_5);
        func_0202c98c(arg0 + 0x29D8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 1, &data_021858ac);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 3, &data_021858c8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 5, &data_021858d8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 7, &data_021858e8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 9, &data_021858fc);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xB, &data_0218590c);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xD, &data_02185914);
    } else if (temp_r0 == 1) {
        temp_r4_6 = ((u32) data_02183c24 >> 5) + 0x20;
        func_0202c938(arg0 + 0x29D8, temp_r4_6);
        func_0202c960(arg0 + 0x29D8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x1DA4, 6, 1, &data_02185924);
        func_0202c94c(arg0 + 0x29D8, temp_r4_6);
        func_0202c98c(arg0 + 0x29D8);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 1, &data_02185938);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 3, &data_02185948);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 5, &data_02185954);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 7, &data_02185960);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 9, &data_02185978);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xB, &data_0218598c);
        func_0202c9b8(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xD, &data_02185808);
    }
    func_020181e4(arg0 + 0x23B4, &data_0219b474, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x23F4) = 6;
    M2C_FIELD(arg0, s8 *, 0x23F5) = 6;
    M2C_FIELD(arg0, s8 *, 0x23F6) = 0;
    M2C_FIELD(arg0, s8 *, 0x23F8) = 0;
    M2C_FIELD(arg0, s8 *, 0x23F9) = 0;
    M2C_FIELD(arg0, s8 *, 0x23FA) = 0;
    M2C_FIELD(arg0, s8 *, 0x23FB) = 0;
    M2C_FIELD(arg0, s8 *, 0x2A08) = 0;
    func_020c7928(1, 1, 1);
    func_020c7928(1, 1, 0);
    return arg0;
}
