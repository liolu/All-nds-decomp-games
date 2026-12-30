#include "m2c.h"

typedef struct {
    u8 unk_00[0x130];
} Bg;
typedef struct {
    u8 unk_00[0x340];
} Sprite;
typedef struct Scene Scene;
typedef struct {
    void (*unk_00)(Scene *);
    void (*unk_04)(Scene *);
    void (*draw)(Scene *);
} SceneVtable;
struct Scene {
    const SceneVtable *vtable;
};
typedef struct {
    u8 unk_0000[4];
    u8 camera[0x15E];
    s16 mode;
    u8 unk_0164[4];
    s16 side;
    u8 unk_016A[0x52];
    Bg bg[2];
    u8 unk_041C[0x2C];
    s32 view;
    s32 movie;
    u8 unk_0450[0x150];
    u8 unk_05A0[0x28];
    s32 unk_05C8;
    Scene *scene;
    u8 unk_05D0[0x2D4];
    Sprite sprite[2];
    u8 unk_0F24[0x12C];
    s32 unk_1050;
} Obj;

s32 func_020078dc();
s32 func_02098c64();
s32 func_020078c8();
void func_0205d508();
void func_020931d0();
void func_02088b74();
void func_0208a314();
void func_02030860();
void func_02039498();
void func_0205a3a4();
extern s32 data_020fde48[];
extern s32 data_02104afc[];

void func_0204e318(Obj *self, s32 swap) {
    self->side = func_020078dc(data_020fde48);
    self->side = swap ? 1 - self->side : self->side;
    if (func_02098c64(data_02104afc) && self->mode != 1 && self->mode != 2 && self->mode != 0xFF) {
        self->side = 1 - self->side;
    }
    if (self->side == 0) {
        func_0205d508(self->unk_05A0);
    }
    if (self->scene != 0) {
        if (self->side == 1) {
            func_020931d0(&self->sprite[1]);
            func_02088b74(&self->bg[1]);
            self->scene->vtable->draw(self->scene);
        } else if (self->side == 0) {
            func_020931d0(&self->sprite[1]);
            func_02088b74(&self->bg[1]);
            func_0208a314(self->camera);
        }
    } else if (self->unk_05C8 != 0) {
        if (self->side == 1) {
            func_020931d0(&self->sprite[1]);
            func_02088b74(&self->bg[1]);
            func_02030860(self->unk_1050, 1);
        } else if (self->side == 0) {
            func_020931d0(&self->sprite[1]);
            func_02088b74(&self->bg[1]);
            func_0208a314(self->camera);
        }
    } else if (self->mode == 0) {
        if (self->side == 0) {
            func_020931d0(&self->sprite[0]);
            func_020931d0(&self->sprite[1]);
            func_02088b74(&self->bg[0]);
            func_02088b74(&self->bg[1]);
        } else if (self->side == 1) {
            func_020931d0(&self->sprite[1]);
            func_020931d0(&self->sprite[0]);
            func_02088b74(&self->bg[1]);
            func_02088b74(&self->bg[0]);
        }
        func_0208a314(self->camera);
    } else if (self->mode == 1) {
        if (self->side == 1) {
            func_020931d0(&self->sprite[1]);
            func_02088b74(&self->bg[1]);
            func_02039498(self->view);
        } else if (self->side == 0) {
            func_020931d0(&self->sprite[1]);
            func_02088b74(&self->bg[1]);
            func_0208a314(self->camera);
        }
    } else if (self->mode == 2) {
        if (self->side == 1) {
            func_020931d0(&self->sprite[1]);
            func_02088b74(&self->bg[1]);
            func_0205a3a4(self->movie);
        } else if (self->side == 0) {
            func_020931d0(&self->sprite[1]);
            func_02088b74(&self->bg[1]);
            func_0208a314(self->camera);
        }
    } else if (self->mode == 0xFF) {
        func_020931d0(&self->sprite[1]);
        func_02088b74(&self->bg[1]);
        func_0208a314(self->camera);
        if (func_020078c8(data_020fde48) == 0) {
            self->side = 0;
        }
    }
}
