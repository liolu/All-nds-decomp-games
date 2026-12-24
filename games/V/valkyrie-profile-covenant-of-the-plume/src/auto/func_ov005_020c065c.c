/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 id;
    u8 unk_04[8];
    int next;
} Chunk;

typedef struct {
    u8 unk_00[0x200];
    int unk_200;
    u8 unk_204[0xC];
    Chunk *res;
    volatile int unk_214; /* volatile: read again after the test */
} Model;

typedef struct {
    u8 unk_00[8];
    int flags;
    void *res;
} Anim;

typedef struct {
    int unk_00;
    Model *model;
    Anim *anim;
    void *root;
    int unk_10;
    int unk_14;
    u16 unk_18;
    u8 unk_1A;
    u8 unk_1B;
} Object;

extern void *data_020b8bc8;

Model *func_02058d74(void);
void func_0205a404(Model *model);
void func_0205932c(Model *model, void *arg1, int arg2, int arg3);
void *func_02059c6c(Model *model, int kind);
Anim *func_02052694(void);
void func_02052d88(Anim *anim);
void func_02052aac(Anim *anim, Model *model, int arg2);
void *func_02068470(void *archive, int index);

static inline void Model_Release(Model *model) {
    if (model->unk_214 != 0) {
        func_0205a404(model);
    }
}

static inline void Model_SetRes(Model *model, Chunk *chunk) {
    while (1) {
        if (chunk->id == 0x41534644) {
            if (model->unk_214 > 0) {
                Model_Release(model);
            }
            model->unk_200 = 0;
            model->res     = chunk;
            break;
        }
        if (chunk->next == 0) {
            break;
        }
        chunk = (Chunk *) ((u8 *) chunk + chunk->next);
    }
}

static inline void Anim_SetRes(Anim *anim, void *res) {
    if (anim->flags & 1) {
        func_02052d88(anim);
    }
    anim->flags = 0;
    anim->res   = res;
}

void func_ov005_020c065c(Object *self, void *archive, int unk_10) {
    Chunk *modelRes = func_02068470(archive, 1);
    void *animRes   = func_02068470(archive, 2);

    self->model = func_02058d74();
    Model_SetRes(self->model, modelRes);
    func_0205932c(self->model, data_020b8bc8, 0, 0);
    self->anim = func_02052694();
    Anim_SetRes(self->anim, animRes);
    func_02052aac(self->anim, self->model, 1);
    self->root   = func_02059c6c(self->model, 0);
    self->unk_10 = unk_10;
    self->unk_14 = 0;
    self->unk_18 = 0x1000;
    self->unk_1A = 0;
    self->unk_1B = 1;
}
