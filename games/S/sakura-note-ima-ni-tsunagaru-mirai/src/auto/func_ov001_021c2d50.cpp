/* compiler: 2.0/sp2p2 -Cpp_exceptions on -ipa file */
/* thunkobj: keep func_ov001_021c2d50 = func_ov001_021c2d50 */
/* thunkobj: extern _ZN6CursorC1Ev = func_ov001_021c3da4 */
#include "m2c.h"

extern "C" {

typedef struct { s32 w[3]; } Vec3;
typedef struct { s32 w[5]; } Entry;
typedef struct { s32 a; s32 b; u8 pad[0x44]; } Anim;

typedef struct {
    u8 pad0[0x1FC];
    void *model;       /* 0x1FC */
    void *unk200;      /* 0x200 */
    void *item[8];     /* 0x204 */
    void *unk224;      /* 0x224 */
    u8 pad228[4];
    void *unk22C;      /* 0x22C */
    u8 pad230[0x10];
    s32 unk240;
    s32 x;             /* 0x244 */
    s32 y;             /* 0x248 */
    u8 pad24C[0xC];
    void *cursor;      /* 0x258 */
} Menu;

extern Anim data_ov001_021d1388[];
extern Vec3 data_ov001_021d0b80;
extern Vec3 data_ov001_021d0b8c;
extern Entry data_ov001_021d1138[];
extern Entry data_ov001_021d11d4[];
extern Entry data_ov001_021d1110;
extern Entry data_ov001_021d1124;

void func_0205878c(void *, s32, s32, s32);
void func_020587d0(void *);
void func_0205881c(void *, s32 *);
void func_ov001_021c6740(void *);
void func_ov001_021c3dfc(void *);
void func_ov001_021c3e14(void *, s32);
void func_ov001_021c46a8(void *, s32, s32);
void func_ov001_021c8474(void *, Menu *);
void func_ov001_021c84cc(void *, s32, Entry *);
void func_ov001_021c4728(void *, Menu *);
void func_0206c338(void *, s32, s32, s32, s32, s32, Vec3 *, s32);
void func_0206c588(void *);
void func_02059624(void *, s32);
void func_ov001_021c3ff4(void *, s32, s32);
void func_ov001_021c9364(void *, Menu *);
void func_ov001_021c93e8(void *, s32, Entry *);
void func_ov001_021ca468(void *, Menu *);
void func_ov001_021ca4f0(void *, s32, Entry *);

}

/* Its constructor (func_ov001_021c3da4) only sets the vtable; it is defined below, in the same file. */
class Cursor {
public:
    Cursor();
    virtual ~Cursor();
    u8 pad4[0x88];
};
struct Btn { u8 pad[0x89C]; Btn(Menu *m) { func_ov001_021c8474(this, m); } };
struct Spr { u8 pad[0x43C]; Spr(Menu *m) { func_ov001_021c4728(this, m); } };
struct Scr8A8 { u8 pad[0x8A8]; Scr8A8(Menu *m) { func_ov001_021c9364(this, m); } };
struct Scr8B4 { u8 pad[0x8B4]; Scr8B4(Menu *m) { func_ov001_021ca468(this, m); } };

extern "C" s32 func_ov001_021c2d50(Menu *self, s32 kind) {
    s32 i;

    if (self->model != 0) {
        func_0205878c(self->model, data_ov001_021d1388[kind].a, data_ov001_021d1388[kind].b, 0);
        func_020587d0(self->model);
        func_0205881c(self->model, &self->x);
        func_ov001_021c6740(self->model);
    }
    if (self->cursor == 0) {
        self->cursor = new Cursor;
        if (self->cursor != 0) {
            func_ov001_021c3dfc(self->cursor);
        }
    }
    if (self->cursor != 0) {
        func_ov001_021c3e14(self->cursor, kind);
        func_ov001_021c46a8(self->cursor, self->x << 12, self->y << 12);
    }
    switch (kind) {
    case 0: {
        Vec3 pos;
        for (i = 0; i < 2; i++) {
            self->item[i] = new Btn(self);
            func_ov001_021c84cc(self->item[i], 0, &data_ov001_021d1138[i]);
        }
        pos = data_ov001_021d0b80;
        self->unk200 = new Spr(self);
        func_0206c338(self->unk200, 1, 0xC63, 0xC62, 0xC64, 0xC65, &pos, 2);
        func_0206c588(self->unk200);
        func_02059624(self->unk200, 2);
        break;
    }
    case 1: {
        Vec3 pos;
        for (i = 0; i < 8; i++) {
            self->item[i] = new Btn(self);
            func_ov001_021c84cc(self->item[i], 0, &data_ov001_021d11d4[i]);
        }
        pos = data_ov001_021d0b8c;
        self->unk200 = new Spr(self);
        func_0206c338(self->unk200, 1, 0xC63, 0xC62, 0xC64, 0xC65, &pos, 2);
        func_0206c588(self->unk200);
        func_02059624(self->unk200, 2);
        break;
    }
    case 2: {
        if (self->cursor != 0) {
            func_ov001_021c3ff4(self->cursor, 0x60, 0xA0);
            func_ov001_021c46a8(self->cursor, self->x << 12, self->y << 12);
        }
        self->unk224 = new Scr8A8(self);
        func_ov001_021c93e8(self->unk224, 0, &data_ov001_021d1110);
        *(volatile u16 *) 0x04000008 &= ~3;
        *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 3;
        *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 2;
        *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & ~3) | 1;
        break;
    }
    case 3: {
        if (self->cursor != 0) {
            func_ov001_021c3ff4(self->cursor, 0x60, 0xA0);
            func_ov001_021c46a8(self->cursor, self->x << 12, self->y << 12);
        }
        self->unk22C = new Scr8B4(self);
        func_ov001_021ca4f0(self->unk22C, 0, &data_ov001_021d1124);
        *(volatile u16 *) 0x04000008 &= ~3;
        *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 3;
        *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 2;
        *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & ~3) | 1;
        break;
    }
    }
    self->unk240 = 0;
    return 0;
}

Cursor::Cursor() {}
