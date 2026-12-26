/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov008_020c8070 */
#include "m2c.h"

typedef unsigned long size_t;

/* Tile map buffer copied to VRAM when dirty. */
struct MapBuffer {
    /* 0x000 */ s32 unk_00;
    /* 0x004 */ u16 map[0x400];
    /* 0x804 */ s32 unk_804[3];
    /* 0x810 */ u8 dirty;
};

struct Drawer {
    u8 pad_0000[0x1024];
    s32 font;
};

struct Loader;

struct Manager {
    u8 pad_00[0x34];
    /* 0x34 */ Drawer *drawer;
    /* 0x38 */ void *sprites;
    /* 0x3C */ Loader *loader;
    u8 pad_40[0x6C - 0x40];
    /* 0x6C */ MapBuffer *maps[5];
};

/* Options saved in the game data. */
struct Options {
    u32 unk_0 : 1;
    u32 unk_1 : 1;
    u32 unk_2 : 1;
    u32 unk_3 : 1;
    u32 unk_4 : 2;
    u32 unk_6 : 2;
    u32 unk_8 : 1;
};

struct Display {
    u8 pad_000[0xA54];
    void *fader;
};

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov008_020d37ec[];
extern void *data_020b8260;
extern Options data_020b8c04;
extern Display data_020bcc00;
extern Manager *data_020bd660;
void *func_0204e330(size_t size);
void func_02066b04(void *fader, s32 screen, s32 level, s32 frames);
void func_02066b68(void *fader, s32 screen, s32 frames);
void func_ov008_020c67f8(Loader *loader, s32 file, s32 kind);
s32 func_ov008_020c69c0(Loader *loader);
s32 func_ov008_020c69fc(Loader *loader, s32 file, s32 kind, s32 flag);
void func_ov008_020c35a0(Drawer *drawer, s32 a, s32 b, s32 c, s32 d);
void func_ov008_020c3470(Drawer *drawer, s32 file, s32 a, s32 b);
void func_02007120(u32 value, void *dst, u32 size);
void func_0204ffe4(void *list, void *object);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

/* The object seen through its virtual functions. */
struct ObjectVirtual {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual int getType();
};

struct Link {
    /* 0x00 */ void *vtable;
    /* 0x04 */ Link *next;
    /* 0x08 */ Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
    ~Link();
};

struct Object : public Link {
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int type;
    /* 0x14 */ u8 flags;

    Object() {
        vtable = data_0209f938;
        unk_0C = 0;
        flags  = 0;
        type   = ((ObjectVirtual *) this)->getType();
    }
    ~Object();
};

struct Rect {
    s16 x0, y0, x1, y1;
};

struct Cursor : public Object {
    /* 0x15 */ u8 unk_15;
    /* 0x16 */ u8 unk_16;
    /* 0x18 */ Rect from;
    /* 0x20 */ Rect to;
    /* 0x28 */ Rect now;
    /* 0x30 */ MapBuffer *map;
    /* 0x34 */ s32 *font;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ u8 unk_3C;

    Cursor() {
        vtable  = data_ov008_020d37ec;
        unk_15  = 0;
        unk_16  = 0;
        from.x0 = from.y0 = from.x1 = from.y1 = 0;
        to.x0 = to.y0 = to.x1 = to.y1 = 0;
        now.x0 = now.y0 = now.x1 = now.y1 = 0;
        map                               = 0;
        font                              = 0;
        unk_38                            = 0;
        unk_3C                            = 2;
    }
    ~Cursor();
};

struct Self {
    u8 pad_00[0x24];
    /* 0x24 */ s32 state;
    u8 unk_28;
    u8 unk_29;
    u8 unk_2A;
    u8 unk_2B;
    u8 unk_2C;
    u8 unk_2D;
    u8 unk_2E;
    u8 unk_2F;
    u8 pad_30[0xC0 - 0x30];
    /* 0xC0 */ s32 *font;
    u8 pad_C4[0xD4 - 0xC4];
    /* 0xD4 */ Cursor *cursor;
};

extern "C" {
void func_ov008_020c8770(Self *self);
void func_ov008_020c8a7c(Self *self);
void func_ov008_020c7a94(Self *self);
}

static inline void clearMap(MapBuffer *buffer) {
    func_02007120(0, buffer->map, sizeof(buffer->map));
    buffer->dirty = 1;
}

extern "C" s32 func_ov008_020c8070(Self *self) {
    Loader *loader;
    Manager *const *manager;

    manager = &data_020bd660;
    loader  = (*manager)->loader;

    switch (self->state) {
        case 0: {
            void *fader = data_020bcc00.fader;
            func_02066b04(fader, 0, -0x10, 0);
            func_02066b04(fader, 1, -0x10, 0);
            func_ov008_020c67f8(loader, 0x31, 0);
            func_ov008_020c67f8(loader, 0x30, 0);
            func_ov008_020c67f8(loader, 0x34, 0);
            func_ov008_020c67f8(loader, 0x35, 0);
            self->state++;
            break;
        }
        case 1:
            if (func_ov008_020c69c0(loader)) {
                Drawer *drawer = (*manager)->drawer;
                Loader *files  = (*manager)->loader;
                func_ov008_020c35a0(drawer, 0xB, 1, 1, 1);
                func_ov008_020c35a0(drawer, 0xA, 2, 1, 1);
                func_ov008_020c3470(drawer, func_ov008_020c69fc(files, 0x35, 0, 1), 2, 2);
                func_ov008_020c3470(drawer, func_ov008_020c69fc(files, 0x34, 0, 1), 3, 2);
                self->font = &drawer->font;
                clearMap((*manager)->maps[0]);
                clearMap((*manager)->maps[1]);
                func_ov008_020c67f8(loader, 0x31, 0);
                func_ov008_020c67f8(loader, 0x35, 0);
                func_ov008_020c67f8(loader, 0x34, 0);
                func_ov008_020c67f8(loader, 9, 0);
                self->state++;
            }
            break;
        case 2:
            if (func_ov008_020c69c0(loader)) {
                Drawer *drawer = (*manager)->drawer;
                Loader *files  = (*manager)->loader;
                func_ov008_020c35a0(drawer, 0xA, 6, 1, 1);
                func_ov008_020c3470(drawer, func_ov008_020c69fc(files, 0x35, 0, 1), 6, 6);
                func_ov008_020c3470(drawer, func_ov008_020c69fc(files, 0x34, 0, 1), 7, 6);
                clearMap((*manager)->maps[3]);
                clearMap((*manager)->maps[4]);
                const Options *options = &data_020b8c04;
                self->unk_29           = options->unk_1;
                self->unk_2A           = options->unk_2 ? 1 : 0;
                self->unk_2C           = options->unk_0;
                self->unk_2B           = options->unk_3;
                self->unk_2D           = options->unk_4;
                self->unk_2E           = options->unk_6;
                self->unk_2F           = options->unk_8 ? 1 : 0;
                func_ov008_020c8770(self);
                func_ov008_020c8a7c(self);
                func_ov008_020c7a94(self);
                self->cursor       = new Cursor;
                self->cursor->map  = (*manager)->maps[1];
                self->cursor->font = self->font;
                func_0204ffe4(data_020b8260, self->cursor);
                *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0xE00;
                *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0xE00;
                void *fader                  = data_020bcc00.fader;
                func_02066b68(fader, 0, 8);
                func_02066b68(fader, 1, 8);
                return 1;
            }
            break;
    }
    return 0;
}
