/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov008_020d0f18 */
#include "m2c.h"

typedef unsigned long size_t;

struct Loader;

/* Tile map buffer copied to VRAM when dirty. */
struct MapBuffer;

struct Manager {
    /* 0x00 */ u8 pad_00[0x3C];
    /* 0x3C */ Loader *loader;
    /* 0x40 */ u8 pad_40[0x6C - 0x40];
    /* 0x6C */ MapBuffer *maps[5];
};

struct Fade {
    /* 0x00 */ u8 pad_00[0x2A];
    /* 0x2A */ u8 mainDone;
    /* 0x2B */ u8 pad_2B[0x3A - 0x2B];
    /* 0x3A */ u8 subDone;
};

struct Game {
    /* 0x000 */ u8 pad_000[0xA54];
    /* 0xA54 */ Fade *fade;
    /* 0xA58 */ u8 pad_A58[0xA60 - 0xA58];
    /* 0xA60 */ Manager *manager;
};

struct Pad {
    /* 0x00 */ u8 pad_00[6];
    /* 0x06 */ u16 pressed;
};

extern "C" {
typedef void *(*ItemFunc)(void *item);

extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_0209f6b4[];
extern int data_0209f788[];
extern int data_ov008_020d3348[];
extern int data_ov008_020d3364[];
extern int data_ov008_020d3944[];
extern int data_ov008_020d38ac[];
extern int data_ov008_020d38f0[];
extern void *data_020b8260;
extern void *data_020b8b98;
extern Game data_020bcc00;
extern Pad data_020bd600;
extern Fade *data_020bd654;
extern Manager *data_020bd660;
void *func_0204e330(size_t size);
void func_0201f960(void *items, u32 count, u32 size, ItemFunc construct, ItemFunc destroy);
void func_0204ffe4(void *list, void *object);
void func_0205249c(void *list, void *object, s32 priority);
void func_02066b04(Fade *fade, s32 screen, s32 level, s32 frames);
void func_02066b68(Fade *fade, s32 screen, s32 frames);
void func_02067734(s32 frames);
void func_ov008_020c67f8(Loader *loader, s32 file, s32 kind);
s32 func_ov008_020c69c0(Loader *loader);
void *func_ov008_020c69fc(Loader *loader, s32 file, s32 kind, s32 flag);
void func_ov008_020c5a74(void *file, s32 a, s32 b, s32 c);
void *func_ov008_020cdf44(void *item);
void *func_ov008_020d1690(void *item);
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

/* Doubly linked list node, base of every object. */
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

struct ListEnd {
    /* 0x00 */ void *vtable;
    /* 0x04 */ ListEnd *next;
    /* 0x08 */ ListEnd *prev;
};

/* Circular list: `end` is linked to itself when the list is empty. */
struct List {
    /* 0x00 */ void *vtable;
    /* 0x04 */ ListEnd end;
    /* 0x10 */ int count;

    List() {
        ListEnd *node;

        vtable       = data_0209f788;
        node         = &end;
        node->vtable = data_0209f7fc;
        node->next   = 0;
        node->prev   = 0;
        count        = 0;
        end.next     = node;
        end.prev     = node;
    }
    ~List();
};

/* Listener interface. */
struct Listener {
    /* 0x00 */ void *vtable;

    Listener() {
        vtable = data_0209f6b4;
    }
};

struct ScreenVtable : public Listener, public Object {
    ScreenVtable() {
        Listener::vtable = data_ov008_020d3348;
        Object::vtable   = data_ov008_020d3364;
    }
    ~ScreenVtable();
};

struct Screen : public ScreenVtable {
    /* 0x19 */ u8 unk_19;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ int unk_20;
    /* 0x24 */ List list;
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
    /* 0x44 */ int unk_44;

    Screen() :
        unk_19(0),
        unk_1C(0),
        unk_20(0) {
        unk_38 = 0;
        unk_3C = 0;
        unk_40 = 0;
        unk_44 = 0;
    }
    ~Screen();
};

struct Request : public Link {
    /* 0x0C */ u32 duration;
    /* 0x10 */ u32 start;
    /* 0x14 */ u16 id;
    /* 0x16 */ u8 unk_16;

    Request() {
        vtable = data_ov008_020d38f0;
    }
    ~Request();
};

struct RequestQueue {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int head;
    /* 0x08 */ int tail;
    /* 0x0C */ u8 requests[0x101][0x18];

    RequestQueue() {
        vtable = data_ov008_020d38ac;
        func_0201f960(requests, 0x101, 0x18, func_ov008_020d1690, func_ov008_020cdf44);
        head = 1;
        tail = 0;
    }
    ~RequestQueue();
};

struct TrackVtable : public Object {
    TrackVtable() {
        vtable = data_ov008_020d3944;
    }
    ~TrackVtable();
};

struct Track : public TrackVtable {
    /* 0x0016 */ u16 step;
    /* 0x0018 */ u32 frame;
    /* 0x001C */ u32 timer;
    /* 0x0020 */ s16 alpha;
    /* 0x0024 */ RequestQueue queue;
    /* 0x1848 */ Request current;
    /* 0x1860 */ int isSub;
    /* 0x1864 */ u8 loaded;

    Track() :
        step(0),
        frame(0),
        timer(0),
        alpha(0) {
        isSub  = 0;
        loaded = 1;
    }
    ~Track();
};

struct Sheet {
    /* 0x00 */ int unk_00[2];
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int unk_10;

    Sheet() {
        unk_08 = 0;
        unk_0C = 0;
        unk_10 = 0;
    }
};

struct Header {
    /* 0x00 */ u32 duration;
    /* 0x04 */ int messages;
    /* 0x08 */ int sounds;
};

struct Self {
    /* 0x000 */ u8 pad_000[4];
    /* 0x004 */ u16 state;
    /* 0x008 */ u32 time;
    /* 0x00C */ u8 pad_00C[0x20E - 0x00C];
    /* 0x20E */ u16 sound;
    /* 0x210 */ u8 pad_210[0x224 - 0x210];
    /* 0x224 */ Header *header;
    /* 0x228 */ u8 *unk_228;
    /* 0x22C */ u8 *messages;
    /* 0x230 */ u8 *sounds;
    /* 0x234 */ u8 *file;
    /* 0x238 */ Sheet *sheets[6];
    /* 0x250 */ Loader *loader;
    /* 0x254 */ Screen *mainScreen;
    /* 0x258 */ Screen *subScreen;
    /* 0x25C */ Track *mainTrack;
    /* 0x260 */ Track *subTrack;
    /* 0x264 */ u8 done;
};

extern "C" {
void func_ov008_020d0be0(Self *self);
void func_ov008_020d16b4(Self *self);
void func_ov008_020d1cdc(Self *self);
void func_ov008_020d1e78(Self *self);
void func_ov008_020c5a0c(Sheet *sheet, void *file);
void func_ov008_020c5490(Screen *screen, MapBuffer *map, Sheet *sheet);
void func_ov008_020cde90(Track *track);
}

static inline void Fade_In(Fade *fade, s32 frames) {
    func_02066b68(fade, 0, frames);
    func_02066b68(fade, 1, frames);
}

static inline void Fade_Out(Fade *fade, s32 level, s32 frames) {
    func_02066b04(fade, 0, level, frames);
    func_02066b04(fade, 1, level, frames);
}

static inline Manager *B(s32 p) {
    return *(Manager **) p;
}
extern "C" void func_ov008_020d0f18(Self *self) {
    switch (self->state) {
        case 0:
            func_ov008_020d0be0(self);
            self->loader = data_020bcc00.manager->loader;
            func_ov008_020c67f8(self->loader, 0x41, 0);
            func_ov008_020c67f8(self->loader, 0x42, 0);
            func_ov008_020c67f8(self->loader, 0x43, 0);
            func_ov008_020c67f8(self->loader, 0x44, 0);
            func_ov008_020c67f8(self->loader, 0x45, 0);
            func_ov008_020c67f8(self->loader, 0x46, 0);
            func_ov008_020c67f8(self->loader, 0x40, 0);
            func_ov008_020c67f8(self->loader, 0x3F, 0);
            self->state++;
            break;
        case 1:
            if (func_ov008_020c69c0(self->loader)) {
                u16 id;
                u8 i;
                for (i = 0, id = 0x41; i < 6; i++, id++) {
                    void *file      = func_ov008_020c69fc(self->loader, id, 0, 1);
                    self->sheets[i] = new Sheet;
                    func_ov008_020c5a0c(self->sheets[i], file);
                }
                func_ov008_020c5a74(func_ov008_020c69fc(self->loader, 0x40, 0, 1), 0, 0x10, 0);
                func_ov008_020c67f8(self->loader, 0x40, 0);
                self->state++;
            }
            break;
        case 2:
            if (func_ov008_020c69c0(self->loader)) {
                func_ov008_020c5a74(func_ov008_020c69fc(self->loader, 0x40, 0, 1), 0, 0x10, 1);
                self->mainScreen = new Screen;
                int manager      = (int) &data_020bd660;
                func_ov008_020c5490(self->mainScreen, B(manager)->maps[0], self->sheets[3]);
                func_0205249c(data_020b8b98, self->mainScreen, 0xA);
                self->subScreen = new Screen;
                func_ov008_020c5490(self->subScreen, B(manager)->maps[3], self->sheets[3]);
                func_0205249c(data_020b8b98, self->subScreen, 0xB);
                self->mainTrack = new Track;
                func_ov008_020cde90(self->mainTrack);
                self->mainTrack->isSub = 0;
                func_0204ffe4(data_020b8260, self->mainTrack);
                self->subTrack = new Track;
                func_ov008_020cde90(self->subTrack);
                self->subTrack->isSub = 1;
                func_0204ffe4(data_020b8260, self->subTrack);
                self->file     = (u8 *) func_ov008_020c69fc(self->loader, 0x3F, 0, 1);
                self->header   = (Header *) self->file;
                self->unk_228  = self->file + sizeof(Header);
                self->messages = self->file + self->header->messages;
                self->sounds   = self->file + self->header->sounds;
                Fade_In(data_020bcc00.fade, 0x20);
                self->state++;
            }
            break;
        case 3: {
            Fade *const *fade = &data_020bd654;
            if ((*fade)->mainDone != 0 && (*fade)->subDone != 0) {
                func_ov008_020d16b4(self);
                func_ov008_020d1cdc(self);
                func_ov008_020d1e78(self);
                if (data_020bd600.pressed & 8) {
                    Fade_Out(*fade, -0x10, 0x20);
                    if (self->sound != 0) {
                        func_02067734(0x20);
                    }
                    self->state++;
                } else {
                    self->time++;
                    if (self->time >= self->header->duration) {
                        Fade_Out(*fade, -0x10, 0x20);
                        if (self->sound != 0) {
                            func_02067734(0x20);
                        }
                        self->state++;
                    }
                }
            }
            break;
        }
        case 4:
            if (data_020bcc00.fade->mainDone != 0 && data_020bcc00.fade->subDone != 0 && self->subTrack->loaded != 0 &&
                self->mainTrack->loaded != 0) {
                self->done = 1;
            }
            break;
    }
}
