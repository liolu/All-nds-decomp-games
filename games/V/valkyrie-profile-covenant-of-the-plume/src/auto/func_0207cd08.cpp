/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0207cd08 */
#include "m2c.h"

typedef unsigned long size_t;
typedef void *(*ItemFunc)(void *item);

extern "C" {
void *func_0204e330(unsigned long size);
void func_0201f960(void *items, u32 count, u32 size, ItemFunc construct, ItemFunc destroy);
void *func_020101b4(void *dest, int value, u32 size);
void *func_0207b540(void *item);
void *func_0207b55c(void *item);
void *func_0207d260(void *item);
void *func_0207c97c(void *item);
void func_020761a8(void *self);
void func_020773a0(void *self);
void func_020583fc(void *self);
void func_02067c68(void *self, s32 id, u16 arg2);
void func_0204ffe4(void *list, void *object);
void func_0207b434(void *self);
s32 func_0207b8e8(u32 kind);
void func_0207b1bc(void *self, s32 arg1, s32 arg2, s32 arg3);
void func_0207bab4(void *self, u32 mask);
void func_0207c9f8(void *self, s32 priority);
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_0209f6b4[];
extern int data_0209f788[];
extern int data_020a95a0[];
extern int data_020a95e4[];
extern int data_020a1560[];
extern int data_020a15a4[];
extern int data_020a96ec[];
extern int data_020a963c[];
extern int data_020a9694[];
extern int data_020a0b10[];
extern const u8 data_0209667c[];
extern const u8 data_02096678[];
extern void *data_020b8260;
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

/* Doubly linked list node, base of every object. Destructor: func_0204e660. */
struct Link {
    /* 0x00 */ void *vtable;
    /* 0x04 */ Link *next;
    /* 0x08 */ Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
    Link(int) {
        vtable = data_0209f7fc;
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

struct ListVtable {
    /* 0x00 */ void *vtable;

    ListVtable() {
        vtable = data_0209f788;
    }
};

/* Circular list: the head is its own neighbour when the list is empty. */
struct List : public ListVtable {
    /* 0x04 */ Link head;
    /* 0x10 */ int count;

    List() :
        head(0) {
        Link *end = &head;

        end->next = 0;
        end->prev = 0;
        count     = 0;
        head.next = end;
        head.prev = end;
    }
    ~List();
};

/* Second base: a listener interface. */
struct Listener {
    /* 0x00 */ void *vtable;

    Listener() {
        vtable = data_0209f6b4;
    }
};

struct BufferSet {
    u8 items[8][0xC];

    BufferSet() {
        func_0201f960(items, 8, 0xC, func_0207b540, func_0207b55c);
    }
    ~BufferSet();
};

struct BackgroundVtable : public Object, public Listener {
    BackgroundVtable() {
        Object::vtable   = data_020a95a0;
        Listener::vtable = data_020a95e4;
    }
    ~BackgroundVtable();
};

/* 0xB4 */
struct Background : public BackgroundVtable {
    /* 0x1C */ BufferSet buffers;
    /* 0x7C */ int unk_7C[8];
    /* 0x9C */ List list;
    /* 0xB0 */ u8 unk_B0[4];

    Background() {}
    ~Background();
};

struct Sprite_Base {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ void *vtable2;
    /* 0x1C */ u16 flags;
    /* 0x1E */ u8 unk_1E[0x42];

    Sprite_Base() {
        func_020583fc(this);
    }
    ~Sprite_Base();
};

/* 0x7C */
struct Sprite : public Sprite_Base {
    /* 0x60 */ int unk_60;
    /* 0x64 */ int unk_64;
    /* 0x68 */ int unk_68;
    /* 0x6C */ int unk_6C;
    /* 0x70 */ int unk_70;
    /* 0x74 */ u16 unk_74;
    /* 0x76 */ u16 unk_76;
    /* 0x78 */ u8 unk_78;
    /* 0x79 */ u8 unk_79;
    /* 0x7A */ u8 unk_7A;

    Sprite() {
        vtable  = data_020a1560;
        vtable2 = data_020a15a4;
        unk_60  = 0;
        unk_64  = 0;
        unk_68  = 0;
        unk_6C  = 0;
        unk_70  = 0;
        unk_74  = 0;
        unk_76  = 0;
        unk_78  = 0;
        unk_79  = 1;
        unk_7A  = 1;
    }
    ~Sprite();
};

struct Shape {
    u8 unk_00[0x78];

    Shape() {
        func_020761a8(this);
    }
    ~Shape();
};

struct Node {
    u8 unk_00[0x10];

    Node() {
        func_020773a0(this);
    }
    ~Node();
};

struct Params {
    /* 0x00 */ int values[10];
    /* 0x28 */ u8 alpha;
};

struct Material {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 enabled;
    /* 0x06 */ s16 alpha;
    /* 0x08 */ s16 color;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ int unk_10;
    /* 0x14 */ int width;
    /* 0x18 */ int height;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ int unk_20;
    /* 0x24 */ Params params;
    /* 0x50 */ int handle;

    Material() {
        vtable  = data_020a0b10;
        enabled = 1;
        alpha   = 0x1000;
        color   = 0;
        unk_0A  = 0;
        unk_0C  = 0;
        unk_0E  = 0;
        unk_10  = 0;
        width   = 0;
        height  = 0;
        unk_1C  = 3;
        unk_20  = 3;
        func_020101b4(&params, 0, sizeof(params));
        params.values[0] = 0x1000;
        params.values[1] = 0x1000;
        params.values[5] = 0x1000;
        params.values[6] = 0x1000;
        params.alpha     = 0xFF;
    }
};

/* 0xE4 */
struct Layer {
    /* 0x00 */ void *texture;
    /* 0x04 */ void *sprite;
    /* 0x08 */ Shape shape;
    /* 0x80 */ Node node;
    /* 0x90 */ Material material;

    Layer() :
        texture(0),
        sprite(0) {}
    ~Layer();
};

struct FadeVtable : public Object {
    FadeVtable() {
        vtable = data_020a96ec;
    }
    ~FadeVtable();
};

/* 0x118 */
struct Fade : public FadeVtable {
    /* 0x018 */ Layer layer;
    /* 0x0FC */ u8 unk_FC[0x17];
    /* 0x113 */ u8 unk_113;
    /* 0x114 */ u8 unk_114;
    /* 0x115 */ u8 unk_115;
    /* 0x116 */ u8 unk_116;
    /* 0x117 */ u8 unk_117;

    Fade() {
        unk_113 = 0;
        unk_114 = 0;
        unk_115 = 0;
        unk_116 = 0;
        unk_117 = 0;
    }
    ~Fade();
};

struct PictureVtable : public Object {
    PictureVtable() {
        vtable = data_020a963c;
    }
    ~PictureVtable();
};

/* 0x11C */
struct Picture : public PictureVtable {
    /* 0x018 */ int request;
    /* 0x01C */ Layer layer;
    /* 0x100 */ int depth;
    /* 0x104 */ u8 unk_104[0x10];
    /* 0x114 */ u8 state;
    /* 0x115 */ u8 fade;
    /* 0x116 */ u8 changed;
    /* 0x117 */ u8 unk_117;
    /* 0x118 */ u8 clear;
    /* 0x119 */ u8 finish;

    Picture() :
        request(0) {
        state   = 0;
        fade    = 0;
        changed = 0;
        unk_117 = 0;
        clear   = 0;
        finish  = 0;
    }
    ~Picture();
};

struct LayerPair {
    u8 items[2][0xE4];

    LayerPair() {
        func_0201f960(items, 2, 0xE4, func_0207d260, func_0207c97c);
    }
    ~LayerPair();
};

struct PortraitVtable : public Object {
    PortraitVtable() {
        vtable = data_020a9694;
    }
    ~PortraitVtable();
};

/* 0x204 */
struct Portrait : public PortraitVtable {
    /* 0x018 */ int request;
    /* 0x01C */ LayerPair layers;
    /* 0x1E4 */ Layer *current;
    /* 0x1E8 */ u8 unk_1E8[0x14];
    /* 0x1FC */ u8 index;
    /* 0x1FD */ u8 state;
    /* 0x1FE */ u8 fade;
    /* 0x1FF */ u8 changed;
    /* 0x200 */ u8 unk_200;
    /* 0x201 */ u8 clear;
    /* 0x202 */ u8 finish;

    Portrait() :
        request(0) {
        current = 0;
        index   = 0;
        state   = 0;
        fade    = 0;
        changed = 0;
        unk_200 = 0;
        clear   = 0;
        finish  = 0;
    }
    ~Portrait();
};

typedef struct {
    /* 0x00 */ u32 buffers;
    /* 0x04 */ u32 kindA;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ u32 kindB;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
} Config;

typedef struct {
    /* 0x000 */ s32 ids[2];
    /* 0x008 */ Sprite *sprites[2];
    /* 0x010 */ s32 unk_10;
    /* 0x014 */ Background *background;
    /* 0x018 */ u8 unk_018[0x144];
    /* 0x15C */ u8 unk_15C[0x410];
    /* 0x56C */ u8 unk_56C[0x410];
    /* 0x97C */ u32 kindA;
    /* 0x980 */ u32 kindB;
    /* 0x984 */ s32 unk_984;
    /* 0x988 */ s32 unk_988;
    /* 0x98C */ Fade *fades[3];
    /* 0x998 */ Picture *pictures[2];
    /* 0x9A0 */ Portrait *portraits[2];
} Self;

static inline Sprite *Sprite_Create(s32 id) {
    if (id != 0) {
        Sprite *sprite = new Sprite;

        func_02067c68(sprite, id, 0);
        sprite->flags |= 1;
        return sprite;
    } else {
        return 0;
    }
}

extern "C" void func_0207cd08(Self *self, const Config *config, s32 idA, s32 idB, s32 arg4) {
    self->kindA   = config->kindA;
    self->kindB   = config->kindB;
    self->unk_984 = config->unk_1C;
    self->unk_988 = config->unk_20;
    self->ids[0]  = idA;
    self->ids[1]  = idB;
    self->unk_10  = arg4;
    func_0207b434(self->unk_018);
    func_0207b1bc(self->unk_15C, func_0207b8e8(self->kindA), config->unk_08, config->unk_0C);
    func_0207b1bc(self->unk_56C, func_0207b8e8(self->kindB), config->unk_14, config->unk_18);
    {
        Background *background = new Background;

        self->background = background;
        func_0207bab4(background, config->buffers);
        func_0204ffe4(data_020b8260, background);
    }
    for (int i = 0; i < 2; i++) {
        self->sprites[i] = Sprite_Create(self->ids[i]);
    }
    for (int i = 0; i < 3; i++) {
        Fade *fade = new Fade;

        self->fades[i] = fade;
        func_0207c9f8(fade, data_0209667c[i]);
        func_0204ffe4(data_020b8260, fade);
    }
    for (int i = 0; i < 2; i++) {
        Picture *picture = new Picture;

        self->pictures[i] = picture;
        picture->depth    = data_02096678[i];
        func_0204ffe4(data_020b8260, picture);
    }
    for (int i = 0; i < 2; i++) {
        Portrait *portrait = new Portrait;

        self->portraits[i] = portrait;
        func_0204ffe4(data_020b8260, portrait);
    }
}
