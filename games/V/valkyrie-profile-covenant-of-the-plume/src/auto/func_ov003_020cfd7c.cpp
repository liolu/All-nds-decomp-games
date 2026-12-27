/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020cfd7c */
/* thunkobj: extern _ZN14Object020583fcC2Ev = func_020583fc */
#include "m2c.h"

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a0494[];
extern int data_020a04cc[];
extern int data_020a0510[];
extern int data_020a1560[];
extern int data_020a15a4[];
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

/* Second base: how the sprite is drawn. */
struct Drawable {
    /* 0x18 */ void *vtable;
    /* 0x1C */ u16 priority;
    /* 0x1E */ u8 unk_1E;

    Drawable() {
        vtable   = data_020a0494;
        priority = 0;
        unk_1E   = 0;
    }
    ~Drawable();
};

struct Object020583fc : public Object, public Drawable {
    /* 0x20 */ int unk_20;
    /* 0x24 */ int unk_24;
    /* 0x28 */ int unk_28;
    /* 0x2C */ int unk_2C;
    /* 0x30 */ int unk_30;
    /* 0x34 */ int unk_34;
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ s32 x;
    /* 0x44 */ s32 y;
    /* 0x48 */ int scaleX;
    /* 0x4C */ int scaleY;
    /* 0x50 */ u16 angle;
    /* 0x52 */ u16 color;
    /* 0x54 */ u8 alpha;
    /* 0x55 */ s8 unk_55;
    /* 0x56 */ u8 unk_56;
    /* 0x58 */ int depth;
    /* 0x5C */ u8 unk_5C;
    /* 0x5D */ s8 unk_5D;
    /* 0x5E */ s8 unk_5E;
    /* 0x5F */ u8 flipX : 1;
    u8 flipY : 1;
    u8 unk_5F_2 : 1;

    Object020583fc();
    ~Object020583fc();
};

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(size_t size);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Sprite : public Object020583fc {
    /* 0x60 */ int unk_60;
    /* 0x64 */ int unk_64;
    /* 0x68 */ int unk_68;
    /* 0x6C */ int unk_6C;
    /* 0x70 */ int unk_70;
    /* 0x74 */ s16 frame;
    /* 0x76 */ s16 unk_76;
    /* 0x78 */ u8 unk_78;
    /* 0x79 */ u8 unk_79;
    /* 0x7A */ u8 unk_7A;

    Sprite() {
        Object::vtable   = data_020a1560;
        Drawable::vtable = data_020a15a4;
        unk_60           = 0;
        unk_64           = 0;
        unk_68           = 0;
        unk_6C           = 0;
        unk_70           = 0;
        frame            = 0;
        unk_76           = 0;
        unk_78           = 0;
        unk_79           = 1;
        unk_7A           = 1;
    }
    ~Sprite();

    void SetPos(s32 a, s32 b) {
        unk_5F_2 = 0;
        x        = a;
        y        = b;
    }
};

struct SpriteInfo {
    u8 x;
    u8 y;
    u8 depth;
    u8 frame;
};

struct Part {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 z;
    /* 0x0C */ u8 unk_0C[0x38];
};

struct Window {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 hidden : 1;
    /* 0x18 */ int unk_18[2];
    /* 0x20 */ Sprite *sprites[4];
    /* 0x30 */ Part parts[2];
};

struct Resources {
    u8 unk_00[0x5C];
    void *image;
};

struct Game {
    u8 unk_000[0xA60];
    Resources *resources;
};

extern "C" {
extern Game data_020bcc00;
extern const SpriteInfo data_ov003_020d79ac[4];
extern const s16 data_ov003_020d79a8[2];
void func_02067c68(Sprite *sprite, void *image, s16 frame);

static inline void Part_SetPos(Part *part, s32 x, s32 y, s32 z) {
    part->x = x;
    part->y = y;
    part->z = z;
}

static inline void *GetImage() {
    void *image = data_020bcc00.resources->image;
    return image;
}

void func_ov003_020cfd7c(Window *self) {
    const SpriteInfo *info = data_ov003_020d79ac;
    int i;
    void *image = GetImage();

    for (i = 0; i < 4; i++, info++) {
        Sprite *sprite   = new Sprite;
        self->sprites[i] = sprite;
        func_02067c68(sprite, image, info->frame);
        sprite->SetPos(info->x << 12, info->y << 12);
        sprite->depth = info->depth;
    }
    const s16 *pos = data_ov003_020d79a8;
    for (int j = 0; j < 2; j++, pos++) {
        Part_SetPos(&self->parts[j], 0, *pos << 12, 0);
    }
    self->hidden = 0;
}
}
