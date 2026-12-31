/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: shared _ZN4FileD1Ev */
/* thunkobj: keep func_ov000_021c4198 = func_ov000_021c4198 */
/* thunkobj: extern _Znwmi = func_0202d6b0 */
/* thunkobj: extern _ZN5MovieC1Et = func_020306bc */
/* thunkobj: extern _ZN4ItemC1Ev = func_ov000_021c39b0 */
#include "m2c.h"

void *operator new(unsigned long, int);
struct Obj { virtual ~Obj(); };
struct Movie : Obj { u8 pad[0x80]; Movie(u16 id); };
struct Item { u8 pad[0x20]; Item(); };
struct BodyA { u8 pad0[0xC]; u32 ptr; };
struct HdrA { u8 pad0[0x18]; BodyA d; };
struct BodyB { u8 pad0[0x14]; u32 ptr; };
struct HdrB { u8 pad0[0x18]; BodyB d; };

struct SysSub {
    u8 pad_000[0x108];
    s32 mode;
    u8 pad_10c[0x3c];
    s32 flags;
};

struct Sys {
    u8 pad_0000[0x3000];
    SysSub sub;
};

struct Scene {
    u8 pad_00[0x1c];
    s32 flags;
    u8 pad_20[0xa0];
    void *sprite;
};

struct Screen {
    u8 pad_00[0x24];
    void *sprite;
    void *items[100];
};

extern "C" {
void func_02032af8(void);
void func_02032f80(s32);
void func_0205326c(Sys *, s32, s32);
void func_01ffebd8(s32);
void func_0206bc3c(void *, s32, s32);
void func_02055028(void *);
void func_02031464(void *, s32);
void func_02031a64(void *);
void func_0206bd54(void *, s32);
void func_02054fe4(void *, s32);
void func_0203ea9c(void *);
void func_02055b8c(void *, s32, s32);
void func_02055c94(void *, s32, s32);
void _ZN4FileC1Ev(void *);
s32 func_0202d114(void *, s32);
void *func_0202d25c(void *);
void func_0202d1a0(void *);
void _ZN4FileD1Ev(void *);
void func_0200de50(void);
Obj *func_0202d6b0(s32, s32);
Obj *func_020306bc(Obj *, u16);
u32 func_0203091c(Obj *);
void *func_01ffeb88(void *, u32, s32);
void func_0203092c(Obj *, void *);
s32 func_0203094c(Obj *);
void func_01ffebac(void *, void *);
void func_020338b4(void *, void *, void *, s32);
void func_02032c58(s32, s32, s32, s32, s32);
s32 func_0203dfb4(void *, s32, s32, s32, s32, s32, s32);
void *func_0203c76c(void *, s32);
void func_0203ebdc(void *, s32, s32);
void func_0203ebe8(void *, s32);
void *_Znwm(u32);
void func_ov000_021c39b0(void *);
void func_ov000_021c4b20(Screen *, s32);
void func_ov000_021c3d74(Screen *, s32);
extern Sys *data_021c1500;
extern u32 data_021c0648[];
extern Scene data_021c1518;
extern u8 data_021c163c[];
extern u8 data_02093b20[];
extern u8 data_02093e28[];
extern u8 data_020af480[];
extern s32 data_021b1b7c[8];
extern s32 data_021b1b9c[8];
extern u8 data_021bca48[];
}

struct File {
    s32 w[8];
    File() { _ZN4FileC1Ev(this); }
    ~File() { _ZN4FileD1Ev(this); }
    void Open(s32 n) { func_0202d114(this, n); }
    void *Data() { return func_0202d25c(this); }
    void Close() { func_0202d1a0(this); }
};

static inline HdrB *Load(s32 id) {
    Movie *file = new (-4) Movie(id);
    HdrB *buf = (HdrB *) func_01ffeb88(data_020af480, func_0203091c(file), -4);
    func_0203092c(file, buf);
    do {
        func_01ffebd8(data_021c0648[0x21]);
    } while (!func_0203094c(file));
    delete file;
    return buf;
}

static inline void Put(File &f, HdrB *chr, void *scr, s32 id, s32 mode) {
    f.Open(id);
    void *pal = f.Data();
    f.Close();
    func_0200de50();
    chr->d.ptr += (u32) &chr->d;
    func_020338b4(chr, (HdrA *) scr, pal, mode);
    func_01ffebd8(data_021c0648[0x21]);
    func_01ffebd8(data_021c0648[0x21]);
    if (chr != 0) func_01ffebac(data_020af480, chr);
    if (pal != 0) func_01ffebac(data_020af480, pal);
}

extern "C" void func_ov000_021c4198(Screen *self, s32 arg1) {
    func_02032af8();
    func_02032f80(0);
    func_02032f80(1);
    data_021c1500->sub.flags |= 0x20;
    data_021c1500->sub.flags |= 1;
    func_0205326c(data_021c1500, 0, 0);
    func_01ffebd8(data_021c0648[0x21]);
    data_021c1518.flags &= ~0x100;
    Sys *sys = data_021c1500;
    if (sys->sub.mode == 2) {
        sys->sub.mode = 5;
    }
    data_021c1518.flags |= 0x80;
    func_01ffebd8(data_021c0648[0x21]);
    func_0206bc3c(data_021c163c, 6, 0);
    func_02055028(&data_021c1518);
    func_01ffebd8(data_021c0648[0x21]);
    func_02031464(data_02093b20, 1);
    func_02031a64(data_02093e28);
    func_01ffebd8(data_021c0648[0x21]);
    func_0206bd54(data_021c163c, 1);
    func_02054fe4(&data_021c1518, 0);
    func_01ffebd8(data_021c0648[0x21]);
    func_0203ea9c(data_021c1518.sprite);
    func_02055b8c(&data_021c1518, -1, 0);
    func_02055c94(&data_021c1518, -1, 0);

    File f;
    f.Open(0x28);
    void *scr = f.Data();
    f.Close();
    func_0200de50();
    ((HdrA *) scr)->d.ptr += (u32) &((HdrA *) scr)->d;

    Put(f, Load(0x27), scr, 0x29, 3);
    Put(f, Load(0x2A), scr, 0x2B, 2);
    Put(f, Load(0x2C), scr, 0x2E, 7);
    Put(f, Load(0x2F), scr, 0x30, 6);
    if (scr != 0) func_01ffebac(data_020af480, scr);

    data_021b1b7c[0] = 0;
    data_021b1b7c[1] = 0;
    data_021b1b7c[2] = 0;
    data_021b1b7c[3] = 0;
    data_021b1b7c[4] = 0;
    data_021b1b7c[5] = 0;
    data_021b1b7c[6] = 0;
    data_021b1b7c[7] = 0;
    data_021b1b9c[0] = 0;
    data_021b1b9c[1] = 0;
    data_021b1b9c[2] = 0;
    data_021b1b9c[3] = 0;
    data_021b1b9c[4] = 0;
    data_021b1b9c[5] = 0;
    data_021b1b9c[6] = 0;
    data_021b1b9c[7] = 0;

    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1D00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1C00;
    func_01ffebd8(data_021c0648[0x21]);
    func_02032c58(0, 4, 8, 0x1F, 0x1F);
    func_02032c58(1, 4, 8, 0x1F, 0x1F);
    self->sprite = func_0203c76c(data_021bca48, func_0203dfb4(data_021bca48, 0, -1, 0xFBD, 0xFBB, 0xFBC, 0xFBE));
    func_0203ebdc(self->sprite, 0x80000, 0x60000);
    func_0203ebe8(self->sprite, 0);
    func_0203ea9c(self->sprite);
    for (s32 i = 0; i < 100; i++) {
        self->items[i] = new Item;
    }
    func_ov000_021c4b20(self, arg1);
    func_ov000_021c3d74(self, arg1);
    func_01ffebd8(data_021c0648[0x21]);
}
