/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" {
struct S {
    s8 p0[4];
    s32 f4;
    s32 f8;
    s8 pC[0x42 - 0xC];
    u8 f42;
    s8 p43[0x5B - 0x43];
    u8 f5B;
    s8 p5C[0x6E - 0x5C];
    u8 f6E;
    s8 p6F[0x4C0 - 0x6F];
    u32 f4C0;
    u32 f4C4;
    u32 f4C8;
    s8 p4CC[2];
    u16 f4CE;
    u16 f4D0;
    u16 f4D2;
    u16 f4D4;
    u16 f4D6;
    u16 f4D8;
    u16 f4DA;
    u8 f4DC;
    s8 p4DD[5];
    s16 f4E2;
    s8 p4E4[0x4F0 - 0x4E4];
    u32 f4F0;
    s8 map[0x7000 - 0x4F4];
    s8 p7000[0xF4];
    u8 f70F4;
    s8 p70F5[0xB];
    void *f7100;
    u8 p7104;
    u8 f7105;
    s8 p7106[6];
    s16 f710C;
    s8 p710E[2];
    s8 f7110;
    s8 p7111[0x83];
    s16 f7194;
    s16 f7196;
    u8 f7198;
    u8 f7199;
};
struct Lim {
    s16 a, b, c, d;
};
struct Mtx {
    s32 v[4];
};
struct Oam {
    s16 x0, x1, x2, a, x4, x5, x6, b, x8, x9, xa, c, xc, xd, xe, d;
};
extern u16 data_021c8cd6;
extern u8 data_021c8cd0;
extern u16 data_021c8cdc;
extern u16 data_021c8cd8;
extern Lim data_0215a32c[];
extern const u16 data_02158fc0[];
extern char data_02190da8[], data_02190dac[], data_02190db0[], data_02190db8[], data_02190dbc[], data_02190dc0[];
extern Oam data_022c438c[];
extern s8 data_022c4ccc[];
void func_020ca11c(s32, s32);
void func_020c62fc(s32, s32, s32);
void func_02096dac(S *);
void func_0209704c(S *, s32);
void func_02097bec(S *, s32, s32);
void func_0209806c(S *, s32, s32, s32, s32);
void func_0212eb34(s8 *);
void func_0212ea20(s8 *, s32, s32);
void func_020984f0(S *);
void func_020a1168(s8 *, s32, s32, s32, s32, s32);
void func_020a0f78(s8 *, s32, s32, s32, char *, ...);
s32 func_020ca398(s32, s32);
void func_0213d53c(Mtx *, s32, s32);
void func_0212d7e8(s8 *, s32, s32, s8 *, s32);
void func_020a20e0(void *);
void func_020965f8(S *a, s32 arg1) {
    if (a->f7105 == 1) {
        return;
    }
    if ((data_021c8cd0 & 8) && !(data_021c8cd0 & 3) && data_021c8cdc >= 0xD8 && data_021c8cdc <= 0xF8 && data_021c8cd8 >= 8 &&
        data_021c8cd8 <= 0x18) {
        if (a->f4D2 == 0) {
            if (a->f4E2 >= 1) {
                a->f4D2 = 1;
                func_020ca11c(0xD6, 2);
            } else {
                a->f7199 = 1;
                func_020c62fc(6, 1, 0);
                a->f7105 = 1;
                return;
            }
        } else if (a->f4D0 > 1) {
            a->f7199 = 1;
            a->f7105 = 1;
            func_020c62fc(6, 1, 0);
        }
    }
    if (data_021c8cd6 != 0 && (data_021c8cd6 & 0x2FFF) != 8) {
        if (a->f4D2 == 0) {
            if (a->f4E2 >= 1) {
                a->f4D2 = 1;
                func_020ca11c(0xD6, 2);
            } else {
                a->f7199 = 1;
                func_020c62fc(6, 1, 0);
                a->f7105 = 1;
                return;
            }
        } else if (a->f4D0 > 1) {
            a->f7199 = 1;
            a->f7105 = 1;
            func_020c62fc(6, 1, 0);
        }
    }
    func_02096dac(a);
    if (a->f4CE == 0) {
        return;
    }
    if (a->f4C0 == 0) {
        a->f4D2 = 1;
    }
    func_0209704c(a, arg1);
    if (a->f4D2 == 1 || a->f4D2 == 1) {
        return;
    }
    if ((data_021c8cd0 & 0x10) && !(data_021c8cd0 & 3)) {
        a->f4D4 = data_021c8cdc;
        a->f4D6 = data_021c8cd8;
        if (a->f4D4 < 8) {
            a->f4D4 = 8;
        } else if (a->f4D4 > 0xF8) {
            a->f4D4 = 0xF8;
        }
        if (a->f4D6 < 8) {
            a->f4D6 = 8;
        } else if (a->f4D6 > 0xB8) {
            a->f4D6 = 0xB8;
        }
        if (!(a->f4DC & 0x10)) {
            func_02097bec(a, a->f4D4, a->f4D6);
        } else {
            func_0209806c(a, a->f4D8, a->f4DA, a->f4D4, a->f4D6);
        }
    }
    a->f4D8 = a->f4D4;
    a->f4DA = a->f4D6;
    a->f4DC = data_021c8cd0;
    a->f4   = a->f4D4 << 8;
    a->f8   = a->f4D6 << 8;
    func_0212eb34((s8 *) a + 0x44);
    if (a->f5B == 0) {
        s16 k = a->f710C;
        if (a->f4E2 >= data_0215a32c[k].a) {
            func_0212ea20((s8 *) a + 0x44, 2, 0);
            a->f70F4 = 3;
        } else if (a->f4E2 >= data_0215a32c[k].b) {
            func_0212ea20((s8 *) a + 0x44, 1, 0);
            a->f70F4 = 2;
        } else if (a->f4E2 >= data_0215a32c[k].c) {
            func_0212ea20((s8 *) a + 0x44, 0, 0);
            a->f70F4 = 1;
            a->f42   = 1;
        }
    }
    if ((u32) a->f4E2 > a->f4F0) {
        func_020ca11c(0xBE, 2);
        a->f4F0 += 0x40;
    }
    if (a->f7110 != 0) {
        a->f7110 = a->f7110 - 1;
        if (a->f7110 == 0) {
            u16 v = data_02158fc0[a->f710C];
            func_020a1168(a->map + 0x600, v, v, 8, 8, 5);
            a->f6E = 0;
        }
    }
    func_020984f0(a);
    if (a->f4E2 > 0x3E7) {
        a->f7198 = 1;
    }
    if (a->f4C0 != 0) {
        a->f4C0--;
    }
    a->f4C4 = a->f4C0 / 60;
    a->f4C8 = a->f4C0 % 60;
    func_020a1168(a->map, 0x268, 0xA, 1, 2, 8);
    func_020a0f78(a->map, 0x266, 2, 8, data_02190dac, a->f4C4);
    func_020a0f78(a->map, 0x269, 2, 8, data_02190db0, a->f4C8);
    func_020a0f78(a->map, 0x2A6, 5, 8, data_02190da8, a->f4E2);
    if (a->f7196 != 0) {
        a->f7196--;
        func_020a1168(a->map, 0x2AC, 0xB, 1, 2, 9);
        func_020a0f78(a->map, 0x2AD, 5, 8, data_02190db8, a->f7194);
    } else {
        a->f7194 = 0;
        func_020a0f78(a->map, 0x2AC, 1, 8, data_02190dbc);
        func_020a0f78(a->map, 0x2AD, 5, 8, data_02190dc0);
    }
    Mtx m;
    s32 p = func_020ca398(0, 0x800);
    func_0213d53c(&m, func_020ca398(0, 0x800), p);
    data_022c438c[0].a = m.v[0] >> 4;
    data_022c438c[0].b = m.v[1] >> 4;
    data_022c438c[0].c = m.v[2] >> 4;
    data_022c438c[0].d = m.v[3] >> 4;
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 0x4, 1);
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 0x1c, 1);
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 0x60, 1);
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 0x34, 0);
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 0x78, 1);
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 0x90, 1);
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 0xa8, 1);
    func_020a20e0(a->f7100);
}
}
