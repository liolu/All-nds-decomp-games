/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    void *resource;
} Header;

typedef struct {
    s32 unk0;
    Header *header;
    s32 unk8;
    void *model;
} Object;

typedef struct {
    u8 unk_00[0x18];
    void *texture;
    Object *objectA;
    Object *objectB;
} Work;

void func_02070438(void *);
void func_020761b8(void *);
void func_020f3d8c(void *);
void func_020f3de4(void *, void *, s32, s32);
void func_020f3fa8(void *);
void func_020f4010(void *, void *, s32, s32);
void func_020f7f1c(void *);
void *func_020f8758(void *);
typedef struct {
    u8 unk_00[0x9F6C];
    Work scene;
} Game;

extern Game data_02143cc0;

void func_02072cb4(void) {
    Work *work     = &data_02143cc0.scene;
    Object *object = work->objectA;
    void *model    = object->model;
    void *texture;

    func_020f3fa8(model);
    func_020f3d8c(model);
    func_020f7f1c(object->header->resource);
    func_020761b8(work->texture);
    texture = func_020f8758(work->texture);
    func_020f4010(model, texture, 0, 0);
    func_020f4010(model, texture, 1, 1);
    func_020f3de4(model, texture, 0, 0);
    func_020f3de4(model, texture, 1, 1);
    object = work->objectB;
    func_020f3fa8(object->model);
    func_020f3d8c(object->model);
    func_020f4010(object->model, texture, 0, 0);
    func_020f3de4(object->model, texture, 0, 0);
    func_02070438(work->texture);
}
