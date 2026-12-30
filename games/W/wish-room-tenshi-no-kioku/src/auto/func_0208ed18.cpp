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
void func_02004f48(s32 ptr);
void func_0208ec30(void *key);
void func_0208ec34(void *node);
void func_020dbe48(void *array, u32 size, u32 header, void (*dtor)(void *));

static inline void Track_Free(Track *track) {
    func_020dbe48(track->keys, 8, 8, func_0208ec30);
    track->keys   = 0;
    track->unk_04 = 0;
    track->unk_08 = 0;
}

void func_0208ed18(Anim *self) {
    if (self->header != 0) {
        s32 count = self->header->count;
        s32 i;

        for (i = 0; i < count; i++) {
            Track_Free(&self->nodes[i].tracks[0]);
            Track_Free(&self->nodes[i].tracks[1]);
            Track_Free(&self->nodes[i].tracks[2]);
        }
    }
    func_020dbe48(self->nodes, 0x24, 8, func_0208ec34);
    func_02004f48(self->data);
    self->data   = 0;
    self->unk_04 = 0;
    self->header = 0;
    self->unk_0C = 0;
    self->nodes  = 0;
}
}
