/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 id;
    u8 unk_04[8];
    int next;
} Chunk;

typedef struct {
    u8 unk_00[0x10];
    u8 unk_10;
    u8 unk_11;
    u8 unk_12[0xE];
    u8 data[1];
} StageInfo;

typedef struct {
    u8 unk_00[0x10];
    char name[1];
} NodeInfo;

typedef struct {
    NodeInfo *info;
    void *part;
    int unk_08;
} Node;

typedef struct {
    u8 unk_00[8];
    u32 nodeCount;
    int unk_0C;
    Node *nodes;
    u8 unk_14[0x1EC];
    int unk_200;
    u8 unk_204[0xC];
    Chunk *res;
    volatile int unk_214;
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
    void *archive;
    Chunk *modelRes;
    void *animRes;
    u8 *data;
    Model *model;
    Anim *anim;
    void *root;
    void *parts[4][9];
    int unk_C4;
    int yaw;
    u8 unk_CC;
    u8 hasAnim;
    u8 unk_CE;
    u8 unk_CF;
} Stage;

extern void *data_020b8bc8;
extern CameraSlot *data_020b8ba0;
extern const char data_ov005_020c4b54[];

extern void *func_02068470(void *archive, int index);
extern Model *func_02058d74(void);
extern void func_0205a404(Model *model);
extern void func_0205932c(Model *model, void *arg1, int arg2, int arg3);
extern void *func_02059c6c(Model *model, int kind);
extern Anim *func_02052694(void);
extern void func_02052d88(Anim *anim);
extern void func_02052aac(Anim *anim, Model *model, int arg2);
extern int func_02013a64(const char *a, const char *b);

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

static inline Node *Model_FindNode(Model *model, const char *name) {
    u32 count = model->nodeCount;
    Node *nodes;
    Node *node;
    u32 i = 0;

    if (i < count) {
        nodes = model->nodes;
        node  = nodes;
        do {
            if (func_02013a64(name, node->info->name) == 0) {
                return &nodes[i];
            }
            node++;
            i++;
        } while (i < count);
    }
    return NULL;
}

static inline void *Model_FindPart(Model *model, const char *name) {
    Node *node = Model_FindNode(model, name);
    if (node == NULL) {
        return NULL;
    }
    return node->part;
}

void func_ov005_020c4140(Stage *stage) {
    char name[3];
    StageInfo *info;
    Camera *camera;
    void **part;
    int k;
    int i;
    int j;

    stage->modelRes = func_02068470(stage->archive, 1);
    info            = func_02068470(stage->archive, 2);
    stage->data     = info->data;
    stage->unk_CE   = info->unk_10;
    stage->unk_CF   = info->unk_11;
    if (stage->hasAnim) {
        stage->animRes = func_02068470(stage->archive, 3);
    }
    stage->model = func_02058d74();
    Model_SetRes(stage->model, stage->modelRes);
    func_0205932c(stage->model, data_020b8bc8, 0, 0);
    stage->root = func_02059c6c(stage->model, 0);
    if (stage->animRes != NULL) {
        stage->anim = func_02052694();
        Anim_SetRes(stage->anim, stage->animRes);
        func_02052aac(stage->anim, stage->model, 1);
    }
    camera = func_02059c6c(stage->model, 5);
    if (camera != NULL) {
        SetCamera(camera);
    }
    part = stage->parts[0];
    for (i = 0; i < 36; i++, part++) {
        *part = NULL;
    }
    name[2] = 0;
    for (k = 0; k < 4; k++) {
        name[0] = data_ov005_020c4b54[k];
        for (j = 0; j < 9; j++) {
            name[1]            = j + '1';
            stage->parts[k][j] = Model_FindPart(stage->model, name);
        }
    }
    stage->unk_C4 = 0;
    stage->yaw    = 0;
}
