/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(s32, s32);
};
struct Entry {
    u8 pad0[4];
    u16 lo : 9;
    u16 hi : 7;
    u8 pad6[0x11 - 6];
    u8 flags : 6;
    u8 rest : 2;
    u8 a : 3;
    u8 b : 3;
    u8 c : 2;
    u8 d : 3;
    u8 e : 3;
    u8 f : 2;
    u8 g : 3;
    u8 h : 3;
    u8 i : 2;
    u8 pad15[3];
};
struct Save {
    u8 pad[0x5eac];
    Entry entry[64];
};
struct Msg {
    u16 kind;
    u8 a;
    s8 b;
};
struct Vec4 {
    s32 v[4];
};
struct Anim {
    u8 data[8];
};
struct Obj {
    u8 pad0[4];
    s32 x, y;
    u8 pad1[0x87c - 0xc];
    s32 f87c;
    s32 f880;
    u8 pad2[4];
    u16 timer;
    u16 on;
    u8 pad4[0x896 - 0x88c];
    u16 goal;
    u8 pad5[0x8b0 - 0x898];
    s16 cur;
    u16 map[2][0x300];
};

extern "C" {
extern s32 data_02188980[], data_02188984[], data_0218897c[];
extern const u16 data_021511a4[];
extern Anim data_02151598[];
extern Save *data_021c0e20;
extern s16 data_022bc54c[];
extern s32 data_022bcf4c;
void func_020a1080(s32, s32);
void func_020a11d8(s32);
void func_020c0870(s32, s32);
void func_02139e54(s32, void *, s32);
void func_02097cdc(u16 *, u16, u16, u8, u8, u8);
void func_02097aec(u16 *, u16, u8, u32, const void *, ...);
void func_02097bdc(u16 *, s32, s32, s32, s32);
s32 func_020bb540(void);
void func_020b02e4(Msg *);
V *func_02118e2c(s32, s32);
void func_020983dc(s32, void *, s32);
void func_02097d60(s32);
void func_0209864c(s32);
s32 func_020c0aec(s32, s32);
void func_02135c6c(Vec4 *, s32, s32);
void func_02135c54(Vec4 *, Vec4 *);
void func_02125760(s32 *, s32, s32, void *, s32);
void func_0209849c(s32);
void func_020986f8(s32);
}

static inline Entry *GetEntry(s32 i) {
    return &data_021c0e20->entry[i];
}
extern "C" void func_020885dc(u8 *self, s32 ctx) {
    Obj *o = (Obj *) self;
    if (o->on == 0) {
        return;
    }
    if (o->timer != 300) {
        o->timer++;
    }
    if (o->timer == 1) {
        func_020a1080(0xB9, 1);
        *(s8 *) (self + 0xd527) = 1;
        func_020c0870(0xD4, 2);
        func_02139e54(0x801F, self + 0x8b2, 0x600);
        func_02097cdc(o->map[0], 0x261, 0x16, 4, 2, 8);
        func_02097cdc(o->map[0], 0x2A1, 0xE, 4, 2, 8);
        func_02097cdc(o->map[0], 0x3B, 0x12, 4, 2, 8);
        func_02097cdc(o->map[0], 0x108, 0x51, 0xF, 5, 8);
        func_02097cdc(o->map[0], 0x268, 0xA, 1, 2, 8);
        func_02097aec(o->map[0], 0x266, 2, 8, data_02188980, o->f87c);
        func_02097aec(o->map[0], 0x269, 2, 8, data_02188984, o->f880);
        func_02097aec(o->map[0], 0x2A6, 5, 8, data_0218897c, o->goal);
        func_02097bdc(o->map[0], 0x1A1, 6, 6, 7);
        o->x = 0xF000;
        o->y = 0xAF00;
        {
            s32 face = *(s16 *) (self + 0xd524);
            func_02097cdc(o->map[1], data_021511a4[face], data_021511a4[face], 8, 8, 5);
        }
        u16 goal = *(volatile u16 *) &o->goal;
        if (o->cur < goal) {
            func_020a11d8(0xBD);
        }
        *(u8 *) (self + 0xd4c1) = 0;
        if (*(u32 *) (self + 0xd4d0) > *(u32 *) (self + 0xd4e8) * 80 / 100) {
            *(u32 *) (self + 0xd518) += 1;
            (*(u8 *) (self + 0xd4c1))++;
            if (*(s32 *) (self + 0xd520) != -1 && *(u32 *) (self + 0xd4e8) != 0) {
                GetEntry(*(s32 *) (self + 0xd520) - 0x37)->a = 0;
            }
        }
        if (*(u32 *) (self + 0xd4d4) > *(u32 *) (self + 0xd4ec) * 80 / 100) {
            *(u32 *) (self + 0xd518) += 2;
            (*(u8 *) (self + 0xd4c1))++;
            if (*(s32 *) (self + 0xd520) != -1 && *(u32 *) (self + 0xd4ec) != 0) {
                GetEntry(*(s32 *) (self + 0xd520) - 0x37)->b = 0;
            }
        }
        if (*(u32 *) (self + 0xd4d8) > *(u32 *) (self + 0xd4f0) * 80 / 100) {
            *(u32 *) (self + 0xd518) += 4;
            (*(u8 *) (self + 0xd4c1))++;
            if (*(s32 *) (self + 0xd520) != -1 && *(u32 *) (self + 0xd4f0) != 0) {
                GetEntry(*(s32 *) (self + 0xd520) - 0x37)->d = 0;
            }
        }
        if (*(u32 *) (self + 0xd4dc) > *(u32 *) (self + 0xd4f4) * 80 / 100) {
            *(u32 *) (self + 0xd518) += 8;
            (*(u8 *) (self + 0xd4c1))++;
            if (*(s32 *) (self + 0xd520) != -1 && *(u32 *) (self + 0xd4f4) != 0) {
                GetEntry(*(s32 *) (self + 0xd520) - 0x37)->e = 0;
            }
        }
        if (*(u32 *) (self + 0xd4e0) > *(u32 *) (self + 0xd4f8) * 80 / 100) {
            *(u32 *) (self + 0xd518) += 0x10;
            (*(u8 *) (self + 0xd4c1))++;
            if (*(s32 *) (self + 0xd520) != -1 && *(u32 *) (self + 0xd4f8) != 0) {
                GetEntry(*(s32 *) (self + 0xd520) - 0x37)->g = 0;
            }
        }
        if (*(u32 *) (self + 0xd4e4) > *(u32 *) (self + 0xd4fc) * 80 / 100) {
            *(u32 *) (self + 0xd518) += 0x20;
            (*(u8 *) (self + 0xd4c1))++;
            if (*(s32 *) (self + 0xd520) != -1 && *(u32 *) (self + 0xd4fc) != 0) {
                GetEntry(*(s32 *) (self + 0xd520) - 0x37)->h = 0;
            }
        }
        if (*(s32 *) (self + 0xd520) != -1) {
            GetEntry(*(s32 *) (self + 0xd520) - 0x37)->flags = *(u32 *) (self + 0xd518);
            if (*(u8 *) (self + 0xd4c1) != 0) {
                Msg m;
                m.kind = 0x2E;
                if (*(u8 *) (self + 0xd4c1) >= 5) {
                    m.kind = 0x30;
                } else if (*(u8 *) (self + 0xd4c1) >= 3) {
                    m.kind = 0x2F;
                } else if (*(u8 *) (self + 0xd4c1) >= 1) {
                    m.kind = 0x2E;
                }
                m.a = GetEntry(*(s32 *) (self + 0xd520) - 0x37)->hi;
                m.b = func_020bb540() + 1;
                if (m.b > 99) {
                    m.b = 99;
                }
                func_020b02e4(&m);
            }
        }
    } else if (o->timer == 0x5A) {
        if (*(u8 *) (self + 0xd4c1) != 0 && *(s32 *) (self + 0xd520) != -1) {
            func_02118e2c(ctx, *(s32 *) (self + 0xd520))->v5(5, 0x78);
        }
        func_02139e54(0x801F, self + 0x8b2, 0x600);
        func_02097cdc(o->map[0], 0x261, 0x16, 4, 2, 8);
        func_02097cdc(o->map[0], 0x2A1, 0xE, 4, 2, 8);
        func_02097cdc(o->map[0], 0x3B, 0x12, 4, 2, 8);
        func_02097cdc(o->map[0], 0x268, 0xA, 1, 2, 8);
        func_02097aec(o->map[0], 0x266, 2, 8, data_02188980, o->f87c);
        func_02097aec(o->map[0], 0x269, 2, 8, data_02188984, o->f880);
        func_02097aec(o->map[0], 0x2A6, 5, 8, data_0218897c, o->goal);
        func_02097bdc(o->map[0], 0x1A1, 6, 6, 7);
        func_02097cdc(o->map[1], data_021511a4[*(s16 *) (self + 0xd524)], 0x308, 8, 8, 5);
        if (o->goal >= 0x42F7) {
            func_020983dc(*(s32 *) (self + 0xd4b4), &data_02151598[*(s16 *) (self + 0xd524) * 8], 8);
        } else if (o->goal >= 10000) {
            func_020983dc(*(s32 *) (self + 0xd4b4), &data_02151598[*(s16 *) (self + 0xd524) * 8 + 4], 4);
        } else if (o->goal >= 4000) {
            func_020983dc(*(s32 *) (self + 0xd4b4), &data_02151598[*(s16 *) (self + 0xd524) * 8], 4);
        } else {
            func_020983dc(*(s32 *) (self + 0xd4b4), &data_02151598[*(s16 *) (self + 0xd524) * 8], 0);
        }
        *(u8 *) (self + 0xd4c0) = 1;
        func_02097d60(*(s16 *) (self + 0xd524));
    } else if (o->timer == 0xD2) {
        if (o->cur < o->goal) {
            func_02097cdc(o->map[1], data_021511a4[*(s16 *) (self + 0xd524)], 0x310, 8, 8, 5);
            func_02097cdc(o->map[0], 0x47, 0xEC, 0x11, 3, 8);
            func_02097cdc(o->map[0], 0x268, 0xA, 1, 2, 8);
            func_02097aec(o->map[0], 0x266, 2, 8, data_02188980, o->f87c);
            func_02097aec(o->map[0], 0x269, 2, 8, data_02188984, o->f880);
            func_02097aec(o->map[0], 0x2A6, 5, 9, data_0218897c, o->goal);
            func_02097bdc(o->map[0], 0x1A1, 6, 6, 7);
            func_020c0870(0xC5, 2);
        }
    } else if (o->timer == 0x10E) {
        if (o->cur < o->goal) {
            *(u8 *) (self + 0xd4c0) = 2;
            func_0209864c(*(s32 *) (self + 0xd4b8));
            func_020c0870(0xD7, 2);
        }
    }
    {
        Vec4 m;
        s32 s1 = func_020c0aec(1, *(u16 *) (self + 0xd4c2));
        s32 s2 = func_020c0aec(1, *(u16 *) (self + 0xd4c2));
        func_02135c6c(&m, s2, s1);
        func_02135c54(&m, &m);
        data_022bc54c[3]  = m.v[0] >> 4;
        data_022bc54c[7]  = m.v[1] >> 4;
        data_022bc54c[11] = m.v[2] >> 4;
        data_022bc54c[15] = m.v[3] >> 4;
    }
    func_02125760(&data_022bcf4c, 0, 0x7F, self + 4, 0);
    func_02125760(&data_022bcf4c, 0, 0x7F, self + 0x60, 1);
    func_02125760(&data_022bcf4c, 0, 0x7F, self + 0x30, 1);
    if (*(u8 *) (self + 0xd4c0) >= 1) {
        func_0209849c(*(s32 *) (self + 0xd4b4));
    }
    if (*(u8 *) (self + 0xd4c0) >= 2) {
        func_020986f8(*(s32 *) (self + 0xd4b8));
    }
}
