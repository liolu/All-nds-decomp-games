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

void func_020065bc();
void func_02007af0();
s32 func_020b6f28();
void func_0204cefc();
void func_0204d99c();
void func_0204d2d0();
void func_02005fdc();
void func_02006010();
void *func_02004f44(s32);
Scene *func_020306fc();
void func_0209d72c();
void func_0209d938();
void func_0209d940();
void func_0209d950();
void func_020307dc();
char *func_0209dc78();
void func_020d23c0();
void func_01ff9880();
void func_020a02cc();
void func_020a02e0();
void func_020a02d4();
void func_0204d980();
void func_0209c028();
void func_0209c044();
void func_0209c7c4();
void func_0209c7a4();
void func_0209c69c();
void func_0209c4e8();
extern s32 data_02100ee8;
extern s32 data_02103e78;
extern s32 data_02102d5c;
extern s32 data_02103fc4;
extern s32 data_02100e74;
extern char data_020f9d58[];
extern char data_020f9d6c[];
extern s32 data_020f9148;
extern s32 data_020f8e88;

static inline Scene *NewScene(void) {
    Scene *p = func_02004f44(sizeof(Scene));
    if (p != 0) {
        p = func_020306fc(p);
    }
    return p;
}

void func_0206a408(Obj *self) {
    char path2[0x40];
    char path[0x40];
    Task task;
    Scene *scene;
    u8 *file;
    char *name;

    func_020065bc(&data_02100ee8, 0);
    func_02007af0(&data_02100ee8, 0);
    func_0204cefc(&data_02102d5c, &data_02103fc4, func_020b6f28(&data_02103e78), 0);
    func_0204d99c(&data_02102d5c);
    func_0204d2d0(&data_02102d5c);
    func_02005fdc(&data_02100e74, 0);
    func_02006010(&data_02100e74);
    scene = self->scene = NewScene();
    func_0209d72c(scene->unk_1B8, 1, -1);
    func_0209d938(scene->unk_1B8);
    func_0209d940(scene->unk_1B8);
    func_0209d950(scene->unk_1B8);
    func_020307dc(self->scene, 0x1E, 0x20, 0x20);
    file = self->scene->unk_214;
    name = func_0209dc78(1);
    func_020d23c0(path2, data_020f9d58, name, name);
    func_020d23c0(path, data_020f9d6c, name, name);
    func_01ff9880(file, path2, path);
    func_020a02cc(&task, scene->unk_1B8);
    func_020a02e0(&task, 1, 0, 0, file);
    func_020a02d4(&task);
    func_0204d980(&data_02102d5c, self->scene);
    func_0209c028(self->list, &data_020f9148, 0x42, 5);
    func_0209c044(self->list, data_020f8e88);
    func_0209c7c4(self->list, 0);
    func_0209c7a4(self->list, 1, 0xFF);
    self->state = 0;
    func_0209c69c(self->list);
    func_0209c4e8(self->list);
}
