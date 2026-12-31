/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Obj { virtual ~Obj(); };
struct ScrBody { u8 pad0[0x10]; u32 size; u32 ptr; };
struct ScrHdr { u8 pad0[0x18]; ScrBody d; };
struct PalBody { u8 pad0[0xC]; u32 ptr; };
struct PalHdr { u8 pad0[0x18]; PalBody d; };
struct ChrHdr { u8 pad0[0x18]; u16 w; u16 h; u8 pad1c[4]; u32 size; u16 data[1]; };
extern "C" {
s32 func_0202abf8(void *, s32);
Obj *func_0202d6b0(s32, s32);
Obj *func_020306bc(Obj *, u16);
u32 func_0203091c(Obj *);
void *func_01ffeb88(void *, u32, s32);
void func_0203092c(Obj *, void *);
s32 func_0203094c(Obj *);
void *func_0202d624(u16);
void func_020532f8(s32, s32, s32);
void func_02033148(u32, s32);
void func_02032c58(s32, s32, s32, s32, s32);
s32 func_02033068(s32, s32, void *, u32);
void func_01ffebac(void *, void *);
void func_01ffebd8(s32);
extern u8 data_020af480[];
extern struct { u8 pad[0x84]; s32 unk84; } data_021c0648;
struct GS { u8 pad[0x108]; s32 state; };
extern struct G { u8 pad[0x3000]; GS s; void Fix() { if (s.state == 2) s.state = 5; } } *data_021c1500;
extern struct E { s32 x; s32 y; } data_021b1b7c[];
extern u8 data_021c1518[];
void func_02054e34(void *, u16, u16, u16);
}
extern "C" s32 func_0204d434(void *self) {
    s32 a = func_0202abf8(self, 0);
    s32 b = func_0202abf8(self, 1);
    func_02054e34(data_021c1518, a, b, func_0202abf8(self, 2));
    Obj *file = func_0202d6b0(0x84, -4);
    if (file != 0) file = func_020306bc(file, func_0202abf8(self, 0));
    ScrHdr *scr = (ScrHdr *) func_01ffeb88(data_020af480, func_0203091c(file), -4);
    func_0203092c(file, scr);
    do {
        func_01ffebd8(data_021c0648.unk84);
    } while (!func_0203094c(file));
    delete file;
    scr->d.ptr += (u32) &scr->d;
    PalHdr *pal = (PalHdr *) func_0202d624(func_0202abf8(self, 1));
    pal->d.ptr += (u32) &pal->d;
    ChrHdr *chr = (ChrHdr *) func_0202d624(func_0202abf8(self, 2));
    u16 *map;
    s32 kind;
    map = chr->data;
    if (chr->w > 0x100) {
        if (chr->h > 0x100) {
            kind = 3;
        } else {
            kind = 1;
        }
    } else {
        if (chr->h > 0x100) {
            kind = 2;
        } else {
            kind = 0;
        }
    }
    if (func_0202abf8(self, 3) == 0) {
        s32 n = func_0202abf8(self, 4);
        s32 top;
        s32 bg;
        u16 bits;
        s32 base;
        data_021c1500->Fix();
        data_021b1b7c[n].x = 0;
        data_021b1b7c[n].y = 0;
        base = 0x4000;
        base += n * 0x200;
        if (n == 1) {
            func_02033148(1, kind);
            top = 5;
            bg = 9;
            bits = 0x1000;
        } else if (n == 2) {
            func_02033148(2, kind);
            top = 6;
            bg = 0xA;
            bits = 0x2000;
        } else if (n == 3) {
            func_02033148(3, kind);
            top = 7;
            bg = 0xB;
            bits = 0x3000;
        }
        func_01ffebd8(data_021c0648.unk84);
        func_02033068(top, 0, (void *) scr->d.ptr, scr->d.size);
        func_02033068(0x11, base, (void *) pal->d.ptr, 0x200);
        func_02033068(0x11, base + 0x2000, (void *) pal->d.ptr, 0x200);
        for (u32 i = 0; i < chr->size / 2; i++) {
            *map = *map | bits; map++;
        }
        func_02033068(bg, 0, chr->data, chr->size);
        func_01ffebd8(data_021c0648.unk84);
        func_01ffebd8(data_021c0648.unk84);
        if (scr != 0) func_01ffebac(data_020af480, scr);
        if (chr != 0) func_01ffebac(data_020af480, chr);
        if (pal != 0) func_01ffebac(data_020af480, pal);
    }
    return 1;
}
