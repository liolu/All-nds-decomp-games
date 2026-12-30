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

void func_02006500();
void func_02007a34();
s32 func_020b66d8();
void func_0204cb90();
void func_0204d630();
void func_0204cf64();
void func_02005f20();
void func_02005f54();
void *func_02004e88(s32);
Scene *func_020300c8();
void func_0209d694();
void func_0209d8a0();
void func_0209d8a8();
void func_0209d8b8();
void func_020301a8();
char *func_0209dbe0();
void func_020d066c();
void func_01ff9880();
void func_020a0234();
void func_020a0248();
void func_020a023c();
void func_0204d614();
void func_0209bf8c();
void func_0209bfa8();
void func_0209c728();
void func_0209c708();
void func_0209c600();
void func_0209c44c();
extern s32 data_020fde48;
extern s32 data_02100ddc;
extern s32 data_020ffcc0;
extern s32 data_02100f28;
extern s32 data_020fddd4;
extern char data_020f75e0[];
extern char data_020f75f4[];
extern s32 data_020f696c;
extern s32 data_020f6760;

static inline Scene *NewScene(void) {
    Scene *p = func_02004e88(sizeof(Scene));
    if (p != 0) {
        p = func_020300c8(p);
    }
    return p;
}

void func_0206a0c8(Obj *self) {
    char path2[0x40];
    char path[0x40];
    Task task;
    Scene *scene;
    u8 *file;
    char *name;

    func_02006500(&data_020fde48, 0);
    func_02007a34(&data_020fde48, 0);
    func_0204cb90(&data_020ffcc0, &data_02100f28, func_020b66d8(&data_02100ddc), 0);
    func_0204d630(&data_020ffcc0);
    func_0204cf64(&data_020ffcc0);
    func_02005f20(&data_020fddd4, 0);
    func_02005f54(&data_020fddd4);
    scene = self->scene = NewScene();
    func_0209d694(scene->unk_1B8, 1, -1);
    func_0209d8a0(scene->unk_1B8);
    func_0209d8a8(scene->unk_1B8);
    func_0209d8b8(scene->unk_1B8);
    func_020301a8(self->scene, 0x1E, 0x20, 0x20);
    file = self->scene->unk_214;
    name = func_0209dbe0(1);
    func_020d066c(path2, data_020f75e0, name, name);
    func_020d066c(path, data_020f75f4, name, name);
    func_01ff9880(file, path2, path);
    func_020a0234(&task, scene->unk_1B8);
    func_020a0248(&task, 1, 0, 0, file);
    func_020a023c(&task);
    func_0204d614(&data_020ffcc0, self->scene);
    func_0209bf8c(self->list, &data_020f696c, 0x42, 5);
    func_0209bfa8(self->list, data_020f6760);
    func_0209c728(self->list, 0);
    func_0209c708(self->list, 1, 0xFF);
    self->state = 0;
    func_0209c600(self->list);
    func_0209c44c(self->list);
}
