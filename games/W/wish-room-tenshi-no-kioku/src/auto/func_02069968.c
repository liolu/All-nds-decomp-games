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

void func_02006510();
void func_02007a44();
s32 func_020b5248();
void func_0204c744();
void func_0204d1d0();
void func_0204cb18();
void func_02005f30();
void func_02005f64();
void *func_02004e98(s32);
Scene *func_0202fcbc();
void func_0209bbf0();
void func_0209bdfc();
void func_0209be04();
void func_0209be14();
void func_0202fd9c();
char *func_0209c13c();
void func_020d0504();
void func_01ff9880();
void func_0209e790();
void func_0209e7a4();
void func_0209e798();
void func_0204d1b4();
void func_0209a4ec();
void func_0209a508();
void func_0209ac88();
void func_0209ac68();
void func_0209ab60();
void func_0209a9ac();
extern s32 data_020fdf08;
extern s32 data_02100e98;
extern s32 data_020ffd7c;
extern s32 data_02100fe4;
extern s32 data_020fde94;
extern char data_020f7df8[];
extern char data_020f7e0c[];
extern s32 data_020f7398;
extern s32 data_020f7108;

static inline Scene *NewScene(void) {
    Scene *p = func_02004e98(sizeof(Scene));
    if (p != 0) {
        p = func_0202fcbc(p);
    }
    return p;
}

void func_02069968(Obj *self) {
    char path2[0x40];
    char path[0x40];
    Task task;
    Scene *scene;
    u8 *file;
    char *name;

    func_02006510(&data_020fdf08, 0);
    func_02007a44(&data_020fdf08, 0);
    func_0204c744(&data_020ffd7c, &data_02100fe4, func_020b5248(&data_02100e98), 0);
    func_0204d1d0(&data_020ffd7c);
    func_0204cb18(&data_020ffd7c);
    func_02005f30(&data_020fde94, 0);
    func_02005f64(&data_020fde94);
    scene = self->scene = NewScene();
    func_0209bbf0(scene->unk_1B8, 1, -1);
    func_0209bdfc(scene->unk_1B8);
    func_0209be04(scene->unk_1B8);
    func_0209be14(scene->unk_1B8);
    func_0202fd9c(self->scene, 0x1E, 0x20, 0x20);
    file = self->scene->unk_214;
    name = func_0209c13c(1);
    func_020d0504(path2, data_020f7df8, name, name);
    func_020d0504(path, data_020f7e0c, name, name);
    func_01ff9880(file, path2, path);
    func_0209e790(&task, scene->unk_1B8);
    func_0209e7a4(&task, 1, 0, 0, file);
    func_0209e798(&task);
    func_0204d1b4(&data_020ffd7c, self->scene);
    func_0209a4ec(self->list, &data_020f7398, 0x42, 5);
    func_0209a508(self->list, data_020f7108);
    func_0209ac88(self->list, 0);
    func_0209ac68(self->list, 1, 0xFF);
    self->state = 0;
    func_0209ab60(self->list);
    func_0209a9ac(self->list);
}
