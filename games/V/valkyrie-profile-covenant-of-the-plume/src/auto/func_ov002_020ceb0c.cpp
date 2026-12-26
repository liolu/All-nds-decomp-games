/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Chunk {
    u32 magic;
    u32 unk_04[2];
    u32 next;
};

struct Material {
    u8 *data;
    void *node;
    u32 unk_08;
};

struct Model {
    u32 unk_00[2];
    u32 count;
    u32 unk_0C;
    Material *materials;
    u8 unk_14[0x1EC];
    u32 frame;
    u8 unk_204[0xC];
    Chunk *resource;
    s32 state;

    Material *Find(const char *name);
    void *FindNode(const char *name);
    void SetResource(Chunk *chunk);
};

struct Player {
    u32 unk_00[2];
    u32 flags;
    void *anim;

    void SetAnim(void *a);
};

struct Entry {
    u32 unk_00;
    Chunk *model;
    void *unk_08;
    void *anims[8];
    u8 unk_2C[2];
    u8 animCount;
};

struct Manager {
    u8 unk_00[0x28];
    void *models;
};

struct Self {
    u8 unk_00[0x18];
    Model *model;   // 0x18
    Player *player; // 0x1C
    u8 ready;       // 0x20
    u8 unk_21;
    u8 kind;        // 0x22
    u8 unk_23[4];
    u8 unk_27;
    u8 unk_28;
    u8 unk_29[3];
    u16 id;         // 0x2C
    u8 unk_2E[2];
    s32 unk_30;
    u8 unk_34[9];
    u8 unk_3D;
    u16 nodeCount;  // 0x3E
    void *nodes[8]; // 0x40
    u8 unk_60[3];
    u8 animCount;   // 0x63
};

extern "C" {
Entry *func_ov002_020d97d4(void *models, u32 id, s32 anim);
void func_ov002_020d981c(void *models, u32 id);
s32 func_ov002_020ddc08(s32 n);
Model *func_02058d74(void);
void func_0205a404(Model *model);
s32 func_0205932c(Model *model, void *a, s32 b, s32 c);
Player *func_02052694(void);
void func_02052d88(Player *player);
s32 func_02052aac(Player *player, Model *model, s32 a);
s32 func_02052f14(Player *player, s32 a, s32 b);
s32 func_02059c6c(Model *model, s32 a);
s32 func_0200f42c(char *dst, u32 size, const char *fmt, ...);
s32 func_02013a64(const char *a, const void *b);
s32 func_0204ffe4(void *a, void *b);
extern Manager *data_020bd660;
extern void *data_020b8bc8;
extern void *data_020b8260;
extern const char data_ov002_020f3824[];
}

inline Material *Model::Find(const char *name) {
    u32 n;
    Material *m;
    Material *p;
    u32 i;
    n = count;
    i = 0;
    if (i < n) {
        m = materials;
        p = m;
        do {
            if (func_02013a64(name, p->data + 0x10) == 0) {
                return &m[i];
            }
            p++;
            i++;
        } while (i < n);
    }
    return 0;
}

inline void *Model::FindNode(const char *name) {
    Material *m = Find(name);
    return m == 0 ? 0 : m->node;
}

inline void Model::SetResource(Chunk *data) {
    Chunk *chunk = (Chunk *) data;
    Model *self  = this;
    for (;;) {
        if (chunk->magic == 0x41534644) {
            if (*(volatile s32 *) &state > 0) {
                if (self->state != 0) {
                    func_0205a404(this);
                }
            }
            self->frame = 0;
            resource    = chunk;
            break;
        }
        u32 next = chunk->next;
        if (next == 0) {
            break;
        }
        chunk = (Chunk *) ((u8 *) chunk + next);
    }
}

inline void Player::SetAnim(void *a) {
    if (flags & 1) {
        func_02052d88(this);
    }
    flags = 0;
    anim  = a;
}

extern "C" void func_ov002_020ceb0c(Self *self, u32 id, s32 anim) {
    Model *model;
    Chunk *chunk;
    Entry *entry;
    void *animData;
    Player *player;
    Manager **mgr;

    if (self->ready) {
        return;
    }
    mgr   = &data_020bd660;
    entry = func_ov002_020d97d4((*mgr)->models, id, anim);
    if (entry->model == 0 || entry->unk_08 == 0) {
        return;
    }
    self->id = id;
    func_ov002_020d981c((*mgr)->models, id);
    self->animCount = entry->animCount;
    if (self->kind == 1 && anim == 0) {
        anim = func_ov002_020ddc08(2);
    }
    if (anim < 0 || anim >= entry->animCount) {
        anim = 0;
    }
    animData    = entry->anims[anim];
    chunk       = entry->model;
    self->model = func_02058d74();
    anim        = (s32) self->model;
    ((Model *) anim)->SetResource(chunk);
    func_0205932c(self->model, data_020b8bc8, 0, 0);
    self->player = func_02052694();
    player       = self->player;
    player->SetAnim(animData);
    func_02052aac(self->player, self->model, 1);
    func_02052f14(self->player, 0, 0);
    self->unk_30 = func_02059c6c(self->model, 0);
    for (s32 i = 0; i < 8; i++) {
        char name[32];
        func_0200f42c(name, 32, data_ov002_020f3824, i);
        void *node = self->model->FindNode(name);
        if (node != 0) {
            self->nodes[self->nodeCount++] = node;
        }
    }
    func_0204ffe4(data_020b8260, self);
    self->unk_27 = 0;
    self->ready  = 1;
    self->unk_3D = 0;
    if (id >= 10 && id <= 15) {
        self->unk_28 = 1;
    }
}
