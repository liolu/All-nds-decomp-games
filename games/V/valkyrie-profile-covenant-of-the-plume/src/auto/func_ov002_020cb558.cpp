/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Object {
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void setOwner(void *owner);
};

struct Scene {
    u8 unk_000[0x110];
    Object *objects[0x21];
    u8 unk_194[0x228 - 0x194];
    u8 used[0xC78 - 0x228];
    void *small[4];
    void *large[4];
};

static inline void Scene_SetExtra(Scene *self, u32 id, void *value) {
    void **slot = 0;

    if (id >= 0x39) {
        slot = &self->large[id - 0x39];
    } else if (id >= 0x35) {
        slot = &self->small[id - 0x35];
    }
    if (slot != 0) {
        *slot = value;
    }
}

extern "C" void func_ov002_020cb558(Scene *self, u32 id) {
    if (id < 1) {
        return;
    }
    self->used[id] = 0;
    if (id <= 0x21) {
        int index = id - 1;

        if (self->objects[index] != 0) {
            self->objects[index]->setOwner(NULL);
            self->objects[index] = 0;
        }
    } else if (id >= 0x35) {
        Scene_SetExtra(self, id, NULL);
    }
}
