/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
struct G {
    u8 p[0x8E5C];
    u8 lang;
};
struct Rec {
    s8 *name;
    s32 kind;
    u16 pad8;
    u16 pal;
    s32 padc;
};
struct R2 {
    s32 kind;
    s32 pad[3];
};
struct Pair {
    u8 p0[2];
    s8 a;
    u8 p3[9];
    s8 b;
};
extern "C" {
extern s8 data_0217c7e8[];
extern s8 data_0218d518[], data_0218d574[], data_0218d5e8[], data_0218d660[], data_0218d6c0[], data_0218d724[],
    data_0218d740[], data_0218d760[], data_0218d774[], data_0218d790[], data_0218d7a8[], data_0218d7c4[], data_0218d7e4[],
    data_0218d800[], data_0218d820[];
extern Rec data_021c7794[];
extern R2 data_021c7798[];
extern G *data_021c8c5c;
void func_02002228(s32, void *);
s32 func_02016de4(void *, s32);
s32 func_020c7660(s32);
s32 func_020734b4(void *, void *, s32);
s32 func_0212ffc8(void *);
void func_020c62fc(s32, s32, s32);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s16 func_020e2608(void *, u32, s32);
void func_0202c6a0(void *, void *, s32, s32, s32, s32, s32);
}
struct S {
    s8 *v;
    u8 a;
    u8 b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s8 *q, u8 a, u8 b, u8 c) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = a;
        x.b = b;
        x.c = c;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
extern "C" s32 func_0206bb8c(u8 *self, u8 *b) {
    if (func_02016de4(self, (s32) b) != 0) {
        return 1;
    }
    if (func_020c7660(0) != 0) {
        return 0;
    }
    s32 sel = *(s8 *) (self + 0x25BA);
    if (func_020734b4(self + 0x25B4, self + 0x25EC, 1) == -1) {
        *(s16 *) (self + 0x251E) = 1;
        *(s32 *) (self + 0x2520) = 1;
        s32 lang                 = data_021c8c5c->lang;
        if (lang == 2) {
            {
                s8 *q = data_0218d724;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 1);
                func_02002228(u, &m);
            }
        } else if (lang == 3) {
            {
                s8 *q = data_0218d740;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 1);
                func_02002228(u, &m);
            }
        } else if (lang == 4) {
            {
                s8 *q = data_0218d760;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 1);
                func_02002228(u, &m);
            }
        } else if (lang == 5) {
            {
                s8 *q = data_0218d774;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 1);
                func_02002228(u, &m);
            }
        } else if (lang == 1) {
            {
                s8 *q = data_0218d790;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 1);
                func_02002228(u, &m);
            }
        }
        return 1;
    }
    if (*(s16 *) (self + 0x251E) != 0 && func_0212ffc8(b + 8) == 0) {
        *(u8 *) (self + 0x2570) = 1;
        func_020c62fc(6, 1, 1);
        func_020c62fc(6, 1, 0);
    }
    if (sel != -1 && *(s16 *) (self + 0x251E) == 0) {
        s32 lang = data_021c8c5c->lang;
        if (lang == 2) {
            if (data_021c7794[sel].name == data_0218d518) {
                *(s16 *) (self + 0x251E) = 1;
                *(s32 *) (self + 0x2520) = 1;
                {
                    s8 *q = data_0218d724;
                    s32 u = *(s32 *) (self + 8);
                    Msg m(q, 2, 1, 1);
                    func_02002228(u, &m);
                }
                return 1;
            } else {
                Pair *p = (Pair *) ((u8 *) data_021c8c5c + 0x234 + 0x5800);
                if (p->a != -1 && p->b != -1) {
                    {
                        s8 *q = data_0218d7a8;
                        s32 u = *(s32 *) (self + 8);
                        Msg m(q, 2, 1, 1);
                        func_02002228(u, &m);
                    }
                    return 1;
                }
            }
        } else if (lang == 3) {
            if (data_021c7794[sel].name == data_0218d574) {
                *(s16 *) (self + 0x251E) = 1;
                *(s32 *) (self + 0x2520) = 1;
                {
                    s8 *q = data_0218d740;
                    s32 u = *(s32 *) (self + 8);
                    Msg m(q, 2, 1, 1);
                    func_02002228(u, &m);
                }
                return 1;
            } else {
                Pair *p = (Pair *) ((u8 *) data_021c8c5c + 0x234 + 0x5800);
                if (p->a != -1 && p->b != -1) {
                    {
                        s8 *q = data_0218d7c4;
                        s32 u = *(s32 *) (self + 8);
                        Msg m(q, 2, 1, 1);
                        func_02002228(u, &m);
                    }
                    return 1;
                }
            }
        } else if (lang == 4) {
            if (data_021c7794[sel].name == data_0218d5e8) {
                *(s16 *) (self + 0x251E) = 1;
                *(s32 *) (self + 0x2520) = 1;
                {
                    s8 *q = data_0218d760;
                    s32 u = *(s32 *) (self + 8);
                    Msg m(q, 2, 1, 1);
                    func_02002228(u, &m);
                }
                return 1;
            } else {
                Pair *p = (Pair *) ((u8 *) data_021c8c5c + 0x234 + 0x5800);
                if (p->a != -1 && p->b != -1) {
                    {
                        s8 *q = data_0218d7e4;
                        s32 u = *(s32 *) (self + 8);
                        Msg m(q, 2, 1, 1);
                        func_02002228(u, &m);
                    }
                    return 1;
                }
            }
        } else if (lang == 5) {
            if (data_021c7794[sel].name == data_0218d660) {
                *(s16 *) (self + 0x251E) = 1;
                *(s32 *) (self + 0x2520) = 1;
                {
                    s8 *q = data_0218d774;
                    s32 u = *(s32 *) (self + 8);
                    Msg m(q, 2, 1, 1);
                    func_02002228(u, &m);
                }
                return 1;
            } else {
                Pair *p = (Pair *) ((u8 *) data_021c8c5c + 0x234 + 0x5800);
                if (p->a != -1 && p->b != -1) {
                    {
                        s8 *q = data_0218d800;
                        s32 u = *(s32 *) (self + 8);
                        Msg m(q, 2, 1, 1);
                        func_02002228(u, &m);
                    }
                    return 1;
                }
            }
        } else if (lang == 1) {
            if (data_021c7794[sel].name == data_0218d6c0) {
                *(s16 *) (self + 0x251E) = 1;
                *(s32 *) (self + 0x2520) = 1;
                {
                    s8 *q = data_0218d790;
                    s32 u = *(s32 *) (self + 8);
                    Msg m(q, 2, 1, 1);
                    func_02002228(u, &m);
                }
                return 1;
            } else {
                Pair *p = (Pair *) ((u8 *) data_021c8c5c + 0x234 + 0x5800);
                if (p->a != -1 && p->b != -1) {
                    {
                        s8 *q = data_0218d820;
                        s32 u = *(s32 *) (self + 8);
                        Msg m(q, 2, 1, 1);
                        func_02002228(u, &m);
                    }
                    return 1;
                }
            }
        }
        *(s16 *) (self + 0x251C) = (s8) data_021c7798[sel].kind;
        *(s32 *) (self + 0x2520) = 0x50;
        switch (*(s16 *) (self + 0x251C)) {
            case 6:
                func_0212fe94(b + 8, 0x405, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 3:
                func_0212fe94(b + 8, 0x408, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 1:
                func_0212fe94(b + 8, 0x407, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 5:
                func_0212fe94(b + 8, 0x404, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 0:
                *(s32 *) (self + 0x2520) = 0x51;
                func_0212fe94(b + 8, 0x403, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 2:
                *(s32 *) (self + 0x2520) = 0x51;
                func_0212fe94(b + 8, 0x406, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 4:
                func_0212fe94(b + 8, 0x409, 0, 0, 0, 0, 0, 0, 0);
                break;
        }
        *(s16 *) (self + 0x251E) = 1;
        return 1;
    }
    u8 j;
    u8 i;
    u8 row;
    i   = 0;
    j   = 0;
    row = 4;
    do {
        u8 *p = self + i + 0x15 + 0x2500;
        if (self[0x2515 + i] == 0) {
            *p = 0;
        } else {
            s32 v = data_021c7794[j].kind;
            if (v == 0 || v == 2) {
                s16 n = func_020e2608(*(u8 **) (self + 0x2510) + 0x3310, (s8) v, 0);
                func_0202c6a0(self + 0x2BC4, self + 0x25EC, 2, row + 1, 10, n * 0x50 / 3060, data_021c7794[j].pal);
            } else {
                s16 n = func_020e2608(*(u8 **) (self + 0x2510) + 0x3310, (s8) v, 0);
                func_0202c6a0(self + 0x2BC4, self + 0x25EC, 2, row, 10, n * 0x50 / 3060, data_021c7794[j].pal);
            }
            row += 4;
            j++;
        }
    } while (++i < 7);
    return 0;
}
