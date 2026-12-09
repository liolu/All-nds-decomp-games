/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Ctx {
    u8 pad0[4];
    s32 *p4;             /* 0x04 */
    u8 pad8[5];
    u8 d;                /* 0x0d */
    u8 padE[2];
    s32 f10;             /* 0x10 */
    u8 f14;              /* 0x14 */
    u8 f15;              /* 0x15 */
    u8 f16;              /* 0x16 */
    u8 f17;              /* 0x17 */
    u8 pad18[2];
    u16 f1a;             /* 0x1a */
    u32 f1c;             /* 0x1c */
    s32 f20;             /* 0x20 */
    u32 f24[32];         /* 0x24 */
    u16 fa4[32];         /* 0xa4 */
    s32 fe4;             /* 0xe4 */
    s32 fe8;             /* 0xe8 */
    u64 fec;             /* 0xec */
    s32 ff4[32];         /* 0xf4 */
    u64 f174;            /* 0x174 */
    u8 pad17c[8];
    u64 f184;            /* 0x184 */
    u64 f18c;            /* 0x18c */
    u8 f194[0xc];        /* 0x194 */
    s32 f1a0;            /* 0x1a0 */
    u8 pad1a4[6];
    u8 f1aa;             /* 0x1aa */
    u8 pad1ab[2];
    u8 f1ad;             /* 0x1ad */
    u8 f1ae;             /* 0x1ae */
    u8 pad1af[0xd];
    s32 f1bc;            /* 0x1bc */
    u64 f1c0;            /* 0x1c0 */
    u32 f1c8;            /* 0x1c8 */
    u64 f1cc;            /* 0x1cc */
    u8 pad1d4[0x1c];
    u64 f1f0;            /* 0x1f0 */
    u64 f1f8;            /* 0x1f8 */
    u8 pad200[4];
    s32 f204;            /* 0x204 */
    u8 pad208[0x1c4];
    u8 f3cc;             /* 0x3cc */
    u8 f3cd;             /* 0x3cd */
    u16 f3ce;            /* 0x3ce */
    s32 f3d0;            /* 0x3d0 */
    u8 f3d4[0x80];       /* 0x3d4 */
    s32 f454;            /* 0x454 */
    s32 f458;            /* 0x458 */
    u64 f45c;            /* 0x45c */
    u8 pad464[0x18];
    void (*f47c)(s32);   /* 0x47c */
    s32 f480;            /* 0x480 */
} Ctx;

u64 func_0200f510(void);
void func_ov123_02088898(s32);
void func_ov123_0208b62c(void);
void func_ov123_0208d6f8(s32);
s32 func_ov123_0208ebdc(s32);
void func_ov123_0208ec4c(s32);
s32 func_ov123_02099548(void);
s32 func_ov123_0209ab40(void);
Ctx *func_ov123_0209d368(void);
void func_ov123_0209d408(s32, s32, s32, u8 *);
s32 func_ov123_0209de24(void);
void func_ov123_0209df2c(void);
s32 func_ov123_0209e624(void);
s32 func_ov123_0209eae4(void);
s32 func_ov123_0209f054(void);
void func_ov123_0209f114(void);
s32 func_ov123_0209fbc4(s32);
s32 func_ov123_0209fc90(s32);
s32 func_ov123_0209ff00(s32);
void func_ov123_020a02f4(s32, s32);
s32 func_ov123_020a04a8(void);
void func_ov123_020a1b40(s32, s32, s32, u16, void *, s32);
void func_ov123_020a2118(s32);
void func_ov123_020a2808(void);
void func_ov123_020a2fe4(s32, s32);
void func_ov123_020a30a8(void);
void func_ov123_020a415c(s32);

void func_ov123_020a3744(s32 arg0) {
    u32 limit;

    if (func_ov123_0209d368() == NULL) {
        return;
    }
    if (func_ov123_02099548()) {
        return;
    }
    if (arg0 == 0) {
        if (func_ov123_0209d368()->f10 != 0) {
            func_ov123_0208d6f8(func_ov123_0209d368()->f10);
        }
        if (func_ov123_0209d368()->p4 != NULL) {
            func_ov123_02088898(*func_ov123_0209d368()->p4);
        }
        return;
    }
    if (func_ov123_0209d368()->f1a0 == 0) {
        return;
    }
    switch (func_ov123_0209d368()->f1a0) {
        case 4:
            if (func_ov123_0209d368()->f1c8 != 0 &&
                (((func_0200f510() - func_ov123_0209d368()->f1cc) * 64) / 0x82EA) > func_ov123_0209d368()->f1c8) {
                func_ov123_0209d368()->f1c8 = 0;
                if (func_ov123_0209d368()->f15 == 3) {
                    func_ov123_0209d368()->f1aa++;
                    if (func_ov123_0209d368()->f1aa > 5) {
                        func_ov123_020a2fe4(6, -80430);
                        return;
                    }
                    func_ov123_020a02f4(func_ov123_0209d368()->ff4[0], 0);
                    if (func_ov123_020a04a8()) {
                        return;
                    }
                } else if (!func_ov123_0209ff00(0)) {
                    return;
                }
            }
            if (func_ov123_0209d368()->f1bc != 0) {
                limit = func_ov123_0209d368()->d * 3000 + 3000;
                if ((((func_0200f510() - func_ov123_0209d368()->f1c0) * 64) / 0x82EA) >= limit) {
                    func_ov123_020a02f4(func_ov123_0209d368()->ff4[0], 0);
                    if (func_ov123_020a04a8()) {
                        return;
                    }
                }
            }
            break;
        case 2:
        case 3:
        case 5:
            if (func_ov123_0209d368()->fe8 > 0) {
                if (func_ov123_0209d368()->f1a0 == 3) {
                    limit = func_ov123_0209d368()->d * 3000 + 3000;
                } else if (func_ov123_0209d368()->fe8 == 1) {
                    limit = 1000;
                } else {
                    limit = 3000;
                }
                if ((((func_0200f510() - func_ov123_0209d368()->fec) * 64) / 0x82EA) > limit) {
                    func_ov123_020a2118(func_ov123_0209d368()->f204);
                    if (func_ov123_0209de24()) {
                        return;
                    }
                    func_ov123_0209d368()->fe8 = 0;
                }
            }
            break;
        case 7:
            if (func_ov123_0209d368()->f18c != 0) {
                if ((((func_0200f510() - func_ov123_0209d368()->f18c) * 64) / 0x82EA) > 25000) {
                    func_ov123_0209d368()->f18c = 0;
                    if (!func_ov123_0209fbc4(func_ov123_0209d368()->ff4[0])) {
                        return;
                    }
                }
            } else if (func_ov123_0209d368()->f3cc == 6 &&
                       (((func_0200f510() - func_ov123_0209d368()->f45c) * 64) / 0x82EA) > 6000) {
                func_ov123_0209d368()->f3cd++;
                if (func_ov123_0209d368()->f3cd > 5) {
                    func_ov123_020a30a8();
                    if (!func_ov123_0209fbc4(func_ov123_0209d368()->ff4[0])) {
                        return;
                    }
                } else {
                    func_ov123_020a1b40(6, func_ov123_0209d368()->f454, func_ov123_0209d368()->f3d0,
                                        func_ov123_0209d368()->f3ce, func_ov123_0209d368()->f3d4, func_ov123_0209d368()->f458);
                    if (func_ov123_020a04a8()) {
                        return;
                    }
                }
            }
            break;
        case 11:
            if (func_ov123_0209d368()->f3cc == 2) {
                if ((func_ov123_0209d368()->f15 == 0 &&
                     (((func_0200f510() - func_ov123_0209d368()->f45c) * 64) / 0x82EA) > 6000) ||
                    (func_ov123_0209d368()->f15 != 0 &&
                     (((func_0200f510() - func_ov123_0209d368()->f45c) * 64) / 0x82EA) > 19000)) {
                    func_ov123_020a30a8();
                    if (!func_ov123_0209fc90(func_ov123_0209d368()->ff4[func_ov123_0209d368()->d + 1])) {
                        return;
                    }
                }
            }
            break;
        case 13:
            if (func_ov123_0209d368()->f3cc == 8 &&
                (((func_0200f510() - func_ov123_0209d368()->f45c) * 64) / 0x82EA) > 30000) {
                func_ov123_0209d368()->f3cd++;
                if (func_ov123_0209d368()->f3cd != 0) {
                    func_ov123_020a30a8();
                    if (func_ov123_0209d368()->f15 == 2) {
                        if (!func_ov123_0209fc90(func_ov123_0209d368()->ff4[func_ov123_0209d368()->d])) {
                            return;
                        }
                    } else {
                        func_ov123_0209f114();
                    }
                } else {
                    func_ov123_020a1b40(8, func_ov123_0209d368()->f454, func_ov123_0209d368()->f3d0,
                                        func_ov123_0209d368()->f3ce, func_ov123_0209d368()->f3d4, func_ov123_0209d368()->f458);
                    if (func_ov123_020a04a8()) {
                        return;
                    }
                }
            }
            break;
        case 1:
            if (func_ov123_0209ab40() == 5 && (((func_0200f510() - func_ov123_0209d368()->f1f8) * 64) / 0x82EA) > 30000) {
                if (func_ov123_0209d368()->f1ad >= 5) {
                    if (!func_ov123_0209fbc4(func_ov123_0209d368()->ff4[0])) {
                        return;
                    }
                } else {
                    func_ov123_020a1b40(0x40, func_ov123_0209d368()->ff4[0], func_ov123_0209d368()->f24[0],
                                        func_ov123_0209d368()->fa4[0], NULL, 0);
                    if (func_ov123_020a04a8()) {
                        return;
                    }
                    func_ov123_0209d368()->f1ad++;
                    func_ov123_0209d368()->f1f8 = func_0200f510() - 12567750;
                }
            }
            break;
    }
    if (func_ov123_0209d368()->f1a0 == 11 || func_ov123_0209d368()->f1a0 == 6) {
        if (func_ov123_0209d368()->f184 != 0 && (((func_0200f510() - func_ov123_0209d368()->f184) * 64) / 0x82EA) > 10000) {
            func_ov123_0209d408(1, 0, 0, func_ov123_0209d368()->f194);
        }
    }
    if (func_ov123_0209d368()->fe4 != 0) {
        func_ov123_0208ec4c(func_ov123_0209d368()->fe4);
        if (func_ov123_0208ebdc(func_ov123_0209d368()->fe4) && func_ov123_0209d368()->f174 != 0 &&
            func_0200f510() > func_ov123_0209d368()->f174) {
            func_ov123_020a2fe4(6, -85010);
        }
    }
    func_ov123_020a415c(func_ov123_0209d368()->f10);
    func_ov123_0208b62c();
    if (func_ov123_0209d368()->p4 != NULL) {
        func_ov123_02088898(*func_ov123_0209d368()->p4);
    }
    if (func_ov123_0209d368()->f1a0 == 18 && (((func_0200f510() - func_ov123_0209d368()->f1f0) * 64) / 0x82EA) > 3000) {
        if (func_ov123_0209f054()) {
            return;
        }
    }
    if (!func_ov123_0209eae4()) {
        return;
    }
    if (!func_ov123_0209e624()) {
        return;
    }
    func_ov123_0209df2c();
    if (func_ov123_0209d368()->f1ae == 0) {
        return;
    }
    if (func_ov123_0209d368()->f1a0 != 10) {
        return;
    }
    func_ov123_0209d368()->f16 = func_ov123_0209d368()->d;
    func_ov123_020a2808();
    func_ov123_0209d368()->f1ae = 0;
    if (func_ov123_0209d368()->f47c == NULL) {
        return;
    }
    func_ov123_0209d368()->f47c(func_ov123_0209d368()->f480);
}
