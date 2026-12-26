/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov008_020c9bb0 */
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

struct Entry {
    u8 pad_00[0x10];
    u8 icons[4];
    u8 pad_14[0x2C - 0x14];
};

struct Card {
    u8 pad_00[0x3C];
    Entry *entries;
};

struct SpriteFile {
    u16 file;
    u16 unk_02[7];
};

struct Rect {
    s16 x0, y0, x1, y1;
};

struct Sprite;

struct Manager {
    u8 pad_00[0x34];
    /* 0x34 */ Drawer *drawer;
    /* 0x38 */ void *sprites;
    /* 0x3C */ Loader *loader;
    u8 pad_40[0x48 - 0x40];
    /* 0x48 */ void *touch;
    /* 0x4C */ Card *card;
    u8 pad_50[0x6C - 0x50];
    /* 0x6C */ MapBuffer *maps[5];
};

struct Display {
    u8 pad_000[0xA54];
    void *fader;
    u8 pad_A58[0xA68 - 0xA58];
    s32 unk_A68;
};

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov008_020d3850[];
extern void *data_020b8260;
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

struct Popup : public Object {
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 icons[25];

    Popup() {
        vtable = data_ov008_020d3850;
        unk_16 = 0;
        unk_18 = 0;
        unk_1C = 0;
        for (u8 i = 0; i < 25; i++) {
            icons[i] = 0;
        }
    }
    ~Popup();
};

struct Gauge {
    u8 pad_00[0x16];
    s16 state;
    u8 pad_18[0x855 - 0x18];
    u8 done;
};

struct Self {
    u8 pad_00[0x11];
    /* 0x11 */ s8 mode;
    u8 pad_12[0x28 - 0x12];
    /* 0x28 */ s32 state;
    u8 pad_2C[0x34 - 0x2C];
    /* 0x34 */ u8 icons[16];
    /* 0x44 */ Gauge *gauges[3];
    /* 0x50 */ Gauge *extra;
    /* 0x54 */ Sprite *sprite54;
    /* 0x58 */ Sprite *sprite58;
    u8 pad_5C[0x70 - 0x5C];
    /* 0x70 */ s32 result;
    /* 0x74 */ Popup *popup;
};

extern "C" {
extern SpriteFile data_ov008_020d26e0[];
extern Rect data_ov008_020d33f8[];
s32 func_ov008_020cc6e4(Self *self);
void func_ov008_020ca4fc(Self *self);
void func_ov008_020ca6c0(Self *self);
void func_ov008_020cbe70(Self *self);
void func_ov008_020c7a94(Self *self);
void func_ov008_020c7a4c(Self *self);
void func_ov008_020c63b8(void *sprites, u8 kind, u8 id, s32 file);
Sprite *func_ov008_020c6544(void *sprites, u8 id);
void func_02058c58(Sprite *sprite, s32 a);
void func_ov008_020d1fac(void *touch, u16 id, Rect *rect);
}

static inline void clearMap(MapBuffer *buffer) {
    func_02007120(0, buffer->map, sizeof(buffer->map));
    buffer->dirty = 1;
}

static inline Entry *getEntry(Card *card, int i) {
    return &card->entries[i];
}

extern "C" s32 func_ov008_020c9bb0(Self *self) {
    u8 a;
    u8 b;
    Entry *entry;
    u16 id;
    u8 icon;
    u8 b2;
    u16 id2;
    Loader *loader;
    Manager *const *manager;
    s32 file;
    u8 k;
    void *sprites;
    u8 j;
    Card *card;

    manager = &data_020bd660;
    loader  = (*manager)->loader;
    card    = (*manager)->card;
    sprites = (*manager)->sprites;

    switch (self->state) {
        case 0: {
            void *fader = data_020bcc00.fader;
            func_02066b04(fader, 0, -0x10, 0);
            func_02066b04(fader, 1, -0x10, 0);
            func_ov008_020c67f8(loader, 0x30, 0);
            func_ov008_020c67f8(loader, 0x31, 0);
            func_ov008_020c67f8(loader, 0x34, 0);
            func_ov008_020c67f8(loader, 0x36, 0);
            func_ov008_020c67f8(loader, 9, 0);
            self->state++;
            break;
        }
        case 1:
            if (func_ov008_020c69c0(loader)) {
                func_ov008_020ca4fc(self);
                self->state++;
            }
            break;
        case 2:
            if (func_ov008_020cc6e4(self)) {
                if (self->result == 3) {
                    self->state = 0;
                    return 1;
                }
                if (data_020bcc00.unk_A68 != 2) {
                    func_ov008_020c67f8(loader, 0x31, 0);
                    func_ov008_020c67f8(loader, 0x34, 0);
                    func_ov008_020c67f8(loader, 0x36, 0);
                }
                self->state++;
            }
            break;
        case 3:
            if (func_ov008_020c69c0(loader)) {
                Loader *files  = (*manager)->loader;
                Drawer *drawer = (*manager)->drawer;
                if (data_020bcc00.unk_A68 == 2) {
                    self->popup = new Popup;
                    func_0204ffe4(data_020b8260, self->popup);
                } else {
                    func_ov008_020c35a0(drawer, 0xA, 6, 1, 1);
                    func_ov008_020c3470(drawer, func_ov008_020c69fc(files, 0x36, 0, 1), 6, 6);
                    func_ov008_020c3470(drawer, func_ov008_020c69fc(files, 0x34, 0, 1), 7, 6);
                    clearMap((*manager)->maps[4]);
                }
                func_ov008_020cbe70(self);
                func_ov008_020c7a94(self);
                func_ov008_020c7a4c(self);
                void *list = (*manager)->sprites;
                func_ov008_020c63b8(list, 6, 0x24, 0);
                self->sprite58 = func_ov008_020c6544(list, 0x24);
                func_02058c58(self->sprite58, 0);
                func_ov008_020c63b8(list, 5, 0x23, 0);
                self->sprite54 = func_ov008_020c6544(list, 0x23);
                func_02058c58(self->sprite54, -1);
                func_ov008_020ca6c0(self);
                Rect *rect = data_ov008_020d33f8;
                for (u8 i = 0; i < 3; i++, rect++) {
                    func_ov008_020d1fac((*manager)->touch, i + 1, rect);
                }
                self->state++;
            }
            break;
        case 4: {
            for (a = 0; a < 4; a++) {
                entry = card->entries + a;
                for (j = 0; j < 4; j++) {
                    icon = entry->icons[j];
                    if (icon != 0) {
                        for (k = 0; k < 16; k++) {
                            if (icon == self->icons[k]) {
                                break;
                            }
                            if (self->icons[k] == 0) {
                                self->icons[k] = icon;
                                break;
                            }
                        }
                    }
                }
            }
            for (b = 0; b < 16; b++) {
                if (self->icons[b] == 0) {
                    break;
                }
                id = self->icons[b] + 8;
                func_ov008_020c67f8(loader, data_ov008_020d26e0[id].file, 0);
            }
            self->state++;
            break;
        }
        case 5:
            if (func_ov008_020c69c0(loader)) {
                for (b2 = 0; b2 < 16; b2++) {
                    if (self->icons[b2] == 0) {
                        break;
                    }
                    id2  = self->icons[b2] + 8;
                    file = func_ov008_020c69fc(loader, data_ov008_020d26e0[id2].file, 0, 1);
                    func_ov008_020c63b8(sprites, id2, self->icons[b2], file);
                }
                for (u8 i = 0; i < 3; i++) {
                    self->gauges[i]->state = 4;
                }
                if (self->extra != 0) {
                    self->extra->state = 4;
                }
                self->state++;
            }
            break;
        case 6: {
            u8 i;
            s32 done;
            for (i = 0, done = 1; i < 3; i++) {
                if (self->gauges[i]->done == 0) {
                    done = 0;
                }
            }
            if (self->mode == 6 && self->extra != 0 && self->extra->done == 0) {
                done = 0;
            }
            if (done) {
                self->state = 0;
                return 1;
            }
            break;
        }
    }
    return 0;
}
