/* compiler: 2.0/base */
#include "m2c.h"
struct V {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void *at(s32);
};
struct Rec {
    s16 id;
    s32 a, b, c, d, kind;
};
struct Ent {
    s32 a, x, y, c;
    u8 f10;
    u8 pad[0xB];
};
struct Obj {
    s32 v;
};
struct Self {
    u8 p0[0x1F0C];
    Obj src;
    u8 p1[0x2520 - 0x1F10];
    u8 sel[0x40];
    u8 list[0x25E4 - 0x2560];
    Ent ent[(0x27DC - 0x25E4) / 0x1C];
    u8 pane[0x2DB4 - 0x25E4 - 0x1F8];
    Obj text;
};
struct Txt {
    s32 v;
    s32 w;
};
extern "C" {
void func_020176a8(Ent *, s32, s32, s32, s32, s32);
void func_02017a98(void *, s32);
void func_02025048(Txt *);
void func_02025060(Txt *);
void func_0202507c(Txt *, s32, s32);
s32 func_020251fc(Txt *, s32);
void func_0202bf50(void *, u16);
void func_0202bf90(void *);
void func_0202bfbc(void *, void *, s32, s32, const char *, ...);
void func_0202ce1c(void *, s32, s32, s32, s32, s32);
void func_0202d034(void *, void *, s32);
void func_0202d578(void *, s32, s32);
void func_0202d584(void *, s32);
void func_0202d5c8(void *, s32);
void func_0202dab0(void *, Ent *);
void func_02073424(void *, void *, s32, s32, s32);
s32 func_02074034(void *, s32);
s32 func_02077170(void *, s32);
extern s16 data_02156b84[];
extern const Rec data_02156c78[];
extern s32 data_0217cc0c[];
extern const u32 data_02180f94;
extern const char data_0218eb2c[];
extern Rec data_021c7814[];

void func_02079154(Self *self) {
    Txt txt;
    u8 i;
    u8 y;
    u8 n;
    u8 m;
    func_0202ce1c(self->pane, 4, 4, 0x1C, 0x14, 0x40);
    func_0202d034(self->pane, ((V *) (&self->src))->at(0), 3);
    func_0202d578(self->pane, 0x10, 0);
    func_0202bf50(&self->text, (data_02180f94 >> 5) + 0x20);
    func_0202bf90(&self->text);
    func_02025048(&txt);
    func_0202507c(&txt, 0, 0xB);
    y = 0;
    i = 0;
    n = 0;
    m = 0;
    if (data_02156b84[0xF4 / 2] != -1) {
        do {
            s32 kind;
            s32 row;
            row  = i * 0x18 + (s32) data_02156c78;
            kind = *(s32 *) (row + 20);
            if ((u32) (kind - 0x7A) <= 0x11) {
                if (func_02077170(self->list, kind) == -1) {
                    y -= 2;
                    goto next;
                }
            } else if (func_02074034(self->list, kind) == 0) {
                y -= 2;
                goto next;
            }
            if (*(s32 *) (row + 4) != -1) {
                func_020176a8(&self->ent[n], *(s32 *) (row + 4), *(s32 *) (row + 8), n * 4 + 0x20, n, 1);
                self->ent[n].x   = 0x2000;
                self->ent[n].y   = (y * 8 + 8) << 8;
                self->ent[n].f10 = 3;
                func_02017a98((u8 *) &self->ent[n] + 4, 1);
                func_0202dab0(self->pane, &self->ent[n]);
                n++;
            } else {
                func_0202bfbc(&self->text, self->pane, 3, y, (const char *) func_020251fc(&txt, *(s16 *) row + 0x1BF));
            }
            if (kind != 0x77) {
                func_0202bfbc(&self->text, self->pane, 0x16, y, data_0218eb2c, *(s32 *) (row + 16));
            }
            data_021c7814[m] = *(Rec *) row;
            m++;
        next:
            y += 2;
            i++;
        } while (data_02156c78[i].id != -1);
    }
    func_0202d5c8(self->pane, 0);
    func_0202d584(self->pane, m * 2);
    func_02073424(self->list, self->sel, 2, 5, (s8) m);
    txt.v = (s32) data_0217cc0c;
    func_02025060(&txt);
}
}
