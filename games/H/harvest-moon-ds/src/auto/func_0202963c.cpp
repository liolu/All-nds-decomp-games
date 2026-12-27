/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" {
M2C_UNK func_020170a0(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02017840(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_020178b8(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202be78(void *, M2C_UNK);             /* extern */
M2C_UNK func_0202bf3c(void *, u16);                 /* extern */
M2C_UNK func_0202bf50(void *, u16);                 /* extern */
M2C_UNK func_0202bf64(void *);                      /* extern */
M2C_UNK func_0202bf90(void *);                      /* extern */
M2C_UNK func_0202bfbc(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0202cc64(void *, s32);                 /* extern */
M2C_UNK func_0202ce1c(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0202d034(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_020c62fc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK data_0217c658;
extern M2C_UNK data_0217c674;
extern M2C_UNK data_0217c684;
extern u32 data_02180f94;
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
extern M2C_UNK data_021829dc;
extern M2C_UNK data_02182aa4;
extern M2C_UNK data_02182abc;
extern M2C_UNK data_02182acc;
extern M2C_UNK data_02182ae0;
extern M2C_UNK data_02182aec;
extern M2C_UNK data_02182b00;
extern M2C_UNK data_02182b14;
extern M2C_UNK data_02182b1c;
extern M2C_UNK data_02182b28;
extern M2C_UNK data_02182b34;
extern M2C_UNK data_02182b44;
extern M2C_UNK data_02182b50;
extern M2C_UNK data_02182b5c;
extern M2C_UNK data_02182b70;
extern M2C_UNK data_02182b84;
extern M2C_UNK data_02182b8c;
extern M2C_UNK data_02182b98;
extern M2C_UNK data_02182ba4;
extern M2C_UNK data_02182bbc;
extern M2C_UNK data_02182bcc;
extern M2C_UNK data_02182bdc;
extern M2C_UNK data_02182bf0;
extern M2C_UNK data_02182c04;
extern M2C_UNK data_02182c0c;
extern M2C_UNK data_02182c1c;
extern M2C_UNK data_02182c30;
extern M2C_UNK data_02182c4c;
extern M2C_UNK data_02182c5c;
extern M2C_UNK data_02182c6c;
extern M2C_UNK data_02182c80;
extern M2C_UNK data_02182c90;
extern M2C_UNK data_02182c98;
extern M2C_UNK data_02182ca8;
extern M2C_UNK data_02182cbc;
extern M2C_UNK data_02182ccc;
extern M2C_UNK data_02182cd8;
extern M2C_UNK data_02182ce4;
extern M2C_UNK data_02182cfc;
extern M2C_UNK data_02182d10;
extern M2C_UNK data_021986bc;
extern u8 *data_021c8c5c;

extern "C" u8 *func_0202963c(u8 *arg0, M2C_UNK arg1) {
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    u8 temp_r0;
    u8 *temp_r4;

    func_020170a0(arg0, arg1, 0x41, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021829dc;
    temp_r4                        = arg0 + 0x23B4;
    func_02017840(temp_r4, 0, 0, 0, 0, 0);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217c684;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -0x10;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -4;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x10;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x10;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4)  = &data_0217c658;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217c674;
    func_0202cc64(arg0 + 0x2400, 0);
    func_0202be78(arg0 + 0x29D8, 0);
    func_0202ce1c(arg0 + 0x2400, 6, 4, 0x1A, 0x14, 0x40);
    func_0202d034(arg0 + 0x2400, ((Obj *) (arg0 + 0x1DB0))->v7(0), 1);
    M2C_FIELD(arg0, s16 *, 0x23FC) = 0;
    temp_r0                        = M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C);
    if (temp_r0 == 2) {
        temp_r4_2 = ((u32) data_02180f94 >> 5) + 0x20;
        func_0202bf3c(arg0 + 0x29D8, temp_r4_2);
        func_0202bf64(arg0 + 0x29D8);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x1DA4, 6, 1, &data_02182aa4);
        func_0202bf50(arg0 + 0x29D8, temp_r4_2);
        func_0202bf90(arg0 + 0x29D8);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 1, &data_02182abc);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 3, &data_02182acc);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 5, &data_02182ae0);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 7, &data_02182aec);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 9, &data_02182b00);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xB, &data_02182b14);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xD, &data_02182b1c);
    } else if (temp_r0 == 3) {
        temp_r4_3 = ((u32) data_02180f94 >> 5) + 0x20;
        func_0202bf3c(arg0 + 0x29D8, temp_r4_3);
        func_0202bf64(arg0 + 0x29D8);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x1DA4, 6, 1, &data_02182b28);
        func_0202bf50(arg0 + 0x29D8, temp_r4_3);
        func_0202bf90(arg0 + 0x29D8);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 1, &data_02182b34);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 3, &data_02182b44);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 5, &data_02182b50);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 7, &data_02182b5c);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 9, &data_02182b70);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xB, &data_02182b84);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xD, &data_02182b8c);
    } else if (temp_r0 == 4) {
        temp_r4_4 = ((u32) data_02180f94 >> 5) + 0x20;
        func_0202bf3c(arg0 + 0x29D8, temp_r4_4);
        func_0202bf64(arg0 + 0x29D8);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x1DA4, 6, 1, &data_02182b98);
        func_0202bf50(arg0 + 0x29D8, temp_r4_4);
        func_0202bf90(arg0 + 0x29D8);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 1, &data_02182ba4);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 3, &data_02182bbc);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 5, &data_02182bcc);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 7, &data_02182bdc);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 9, &data_02182bf0);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xB, &data_02182c04);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xD, &data_02182c0c);
    } else if (temp_r0 == 5) {
        temp_r4_5 = ((u32) data_02180f94 >> 5) + 0x20;
        func_0202bf3c(arg0 + 0x29D8, temp_r4_5);
        func_0202bf64(arg0 + 0x29D8);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x1DA4, 6, 1, &data_02182c1c);
        func_0202bf50(arg0 + 0x29D8, temp_r4_5);
        func_0202bf90(arg0 + 0x29D8);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 1, &data_02182c30);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 3, &data_02182c4c);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 5, &data_02182c5c);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 7, &data_02182c6c);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 9, &data_02182c80);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xB, &data_02182c90);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xD, &data_02182c98);
    } else if (temp_r0 == 1) {
        temp_r4_6 = ((u32) data_02180f94 >> 5) + 0x20;
        func_0202bf3c(arg0 + 0x29D8, temp_r4_6);
        func_0202bf64(arg0 + 0x29D8);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x1DA4, 6, 1, &data_02182ca8);
        func_0202bf50(arg0 + 0x29D8, temp_r4_6);
        func_0202bf90(arg0 + 0x29D8);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 1, &data_02182cbc);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 3, &data_02182ccc);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 5, &data_02182cd8);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 7, &data_02182ce4);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 9, &data_02182cfc);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xB, &data_02182d10);
        func_0202bfbc(arg0 + 0x29D8, arg0 + 0x2400, 6, 0xD, &data_02182b8c);
    }
    func_020178b8(arg0 + 0x23B4, &data_021986bc, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x23F4) = 6;
    M2C_FIELD(arg0, s8 *, 0x23F5) = 6;
    M2C_FIELD(arg0, s8 *, 0x23F6) = 0;
    M2C_FIELD(arg0, s8 *, 0x23F8) = 0;
    M2C_FIELD(arg0, s8 *, 0x23F9) = 0;
    M2C_FIELD(arg0, s8 *, 0x23FA) = 0;
    M2C_FIELD(arg0, s8 *, 0x23FB) = 0;
    M2C_FIELD(arg0, s8 *, 0x2A08) = 0;
    func_020c62fc(1, 1, 1);
    func_020c62fc(1, 1, 0);
    return arg0;
}
