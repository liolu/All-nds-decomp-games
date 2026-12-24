/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Sprite;

struct Link {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void remove(Sprite *sprite);
};

struct Owner {
    int unk_00[7];
    Link link;
};

struct Sprite {
    void *vtable;
    int unk_04[2];
    void *linkVtable;
    int unk_10;
    Owner *owner;
    int unk_18;
    void *pixels;
    u8 width;
    u8 height;
    u8 unk_22[6];
    u8 unk_28_0 : 1;
    u8 loaded : 1;
};

extern "C" {
void func_020070c4(int arg0, void *data, u32 size);
void func_0204cc6c(Sprite *self);
void func_0204e410(void *mem);
void func_0204e454(void *mem);
void *func_ov009_020bee0c(Sprite *self);
extern void *data_ov009_020c90d8[];
extern void *data_ov009_020c9100[];

static inline void Sprite_Detach(Sprite *self) {
    Owner *owner = self->owner;

    if (owner != 0) {
        self->owner = 0;
        owner->link.remove(self);
    }
}

static inline void Sprite_Unload(Sprite *self) {
    if (self->loaded) {
        int size     = self->width * self->height * 2;
        void *target = func_ov009_020bee0c(self);

        func_020070c4(0, target, size);
        if (self->pixels != 0) {
            func_0204e454(self->pixels);
            self->pixels = 0;
        }
        self->loaded = 0;
    }
}

/* Sprite destructor (deleting). */
Sprite *func_ov009_020be798(Sprite *self) {
    self->vtable     = data_ov009_020c90d8;
    self->linkVtable = data_ov009_020c9100;
    Sprite_Detach(self);
    Sprite_Unload(self);
    func_0204cc6c(self);
    func_0204e410(self);
    return self;
}
}
