#include "m2c.h"

typedef struct {
    u8 unk_000[0x1B8];
    u8 unk_1B8[0x214 - 0x1B8];
    u8 unk_214[0x33C - 0x214];
} Scene;

typedef struct {
    s32 unk_00[2];
    s32 state;
    s32 unk_0C[2];
    u8 list[0x1C8 - 0x14];
    Scene *scene;
} Obj;

typedef struct {
    s32 unk_00;
} Task;

void func_02006528();
void func_02007a5c();
s32 func_020b4f34();
void func_0204c294();
void func_0204cd34();
void func_0204c668();
void func_02005f48();
void func_02005f7c();
void *func_02004eb0(s32);
Scene *func_0202fbb8();
void func_0209bbe8();
void func_0209bdf4();
void func_0209bdfc();
void func_0209be0c();
void func_0202fc98();
char *func_0209c134();
void func_020d0218();
void func_01ff9880();
void func_0209e788();
void func_0209e79c();
void func_0209e790();
void func_0204cd18();
void func_0209a4e4();
void func_0209a500();
void func_0209ac80();
void func_0209ac60();
void func_0209ab58();
void func_0209a9a4();
extern s32 data_020fda08;
extern s32 data_02100998;
extern s32 data_020ff87c;
extern s32 data_02100ae4;
extern s32 data_020fd994;
extern char data_020f7604[];
extern char data_020f7618[];
extern s32 data_020f69f4;
extern s32 data_020f6734;

static inline Scene *NewScene(void) {
    Scene *p = func_02004eb0(sizeof(Scene));
    if (p != 0) {
        p = func_0202fbb8(p);
    }
    return p;
}

void func_020694d0(Obj *self) {
    char path2[0x40];
    char path[0x40];
    Task task;
    Scene *scene;
    u8 *file;
    char *name;

    func_02006528(&data_020fda08, 0);
    func_02007a5c(&data_020fda08, 0);
    func_0204c294(&data_020ff87c, &data_02100ae4, func_020b4f34(&data_02100998), 0);
    func_0204cd34(&data_020ff87c);
    func_0204c668(&data_020ff87c);
    func_02005f48(&data_020fd994, 0);
    func_02005f7c(&data_020fd994);
    scene = self->scene = NewScene();
    func_0209bbe8(scene->unk_1B8, 1, -1);
    func_0209bdf4(scene->unk_1B8);
    func_0209bdfc(scene->unk_1B8);
    func_0209be0c(scene->unk_1B8);
    func_0202fc98(self->scene, 0x1E, 0x20, 0x20);
    file = self->scene->unk_214;
    name = func_0209c134(1);
    func_020d0218(path2, data_020f7604, name, name);
    func_020d0218(path, data_020f7618, name, name);
    func_01ff9880(file, path2, path);
    func_0209e788(&task, scene->unk_1B8);
    func_0209e79c(&task, 1, 0, 0, file);
    func_0209e790(&task);
    func_0204cd18(&data_020ff87c, self->scene);
    func_0209a4e4(self->list, &data_020f69f4, 0x42, 5);
    func_0209a500(self->list, data_020f6734);
    func_0209ac80(self->list, 0);
    func_0209ac60(self->list, 1, 0xFF);
    self->state = 0;
    func_0209ab58(self->list);
    func_0209a9a4(self->list);
}
