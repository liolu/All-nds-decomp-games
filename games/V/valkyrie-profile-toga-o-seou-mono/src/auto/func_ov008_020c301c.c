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
    u8 unk_00[0x2D8];
    u8 flags;
} Camera;

typedef struct {
    int unk_00;
    Camera *camera;
} CameraSlot;

typedef struct {
    u8 unk_00[0x18];
    Model *model;
    Anim *anim;
    Chunk *modelRes;
    void *animRes;
    void *root;
} Object;

extern void *data_020b8bc8;

Model *func_02058d74(void);
void func_0205a404(Model *model);
void func_0205932c(Model *model, void *arg1, int arg2, int arg3);
void *func_02059c6c(Model *model, int kind);
Anim *func_02052694(void);
void func_02052d88(Anim *anim);
void func_02052aac(Anim *anim, Model *model, int arg2);
extern CameraSlot *data_020b8ba0;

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

static inline void SetCamera(Camera *camera) {
    data_020b8ba0->camera = camera;
    if (camera != NULL) {
        camera->flags |= 4;
    }
}

void func_ov008_020c301c(Object *self, Chunk *modelRes, void *animRes) {
    self->model = func_02058d74();
    Model_SetRes(self->model, modelRes);
    func_0205932c(self->model, data_020b8bc8, 0, 0);
    self->anim = func_02052694();
    Anim_SetRes(self->anim, animRes);
    func_02052aac(self->anim, self->model, 1);
    self->root = func_02059c6c(self->model, 0);
    SetCamera(func_02059c6c(self->model, 5));
    self->modelRes = modelRes;
    self->animRes  = animRes;
}
