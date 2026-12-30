#include "m2c.h"

struct Key {
    s32 unk_00[2];
};

struct Track {
    Key *keys;
    s32 unk_04;
    s32 unk_08;
};

struct Node {
    Track tracks[3];
};

struct Header {
    s32 count;
};

struct Anim {
    s32 data;
    s32 unk_04;
    Header *header;
    s32 unk_0C;
    Node *nodes;
};

extern "C" {
void func_02004ff4(s32 ptr);
void func_020904a8(void *key);
void func_020904ac(void *node);
void func_020ddd04(void *array, u32 size, u32 header, void (*dtor)(void *));

static inline void Track_Free(Track *track) {
    func_020ddd04(track->keys, 8, 8, func_020904a8);
    track->keys   = 0;
    track->unk_04 = 0;
    track->unk_08 = 0;
}

void func_02090590(Anim *self) {
    if (self->header != 0) {
        s32 count = self->header->count;
        s32 i;

        for (i = 0; i < count; i++) {
            Track_Free(&self->nodes[i].tracks[0]);
            Track_Free(&self->nodes[i].tracks[1]);
            Track_Free(&self->nodes[i].tracks[2]);
        }
    }
    func_020ddd04(self->nodes, 0x24, 8, func_020904ac);
    func_02004ff4(self->data);
    self->data   = 0;
    self->unk_04 = 0;
    self->header = 0;
    self->unk_0C = 0;
    self->nodes  = 0;
}
}
