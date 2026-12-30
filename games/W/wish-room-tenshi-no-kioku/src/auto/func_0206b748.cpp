#include "m2c.h"

struct Scene {
    virtual ~Scene();

    u8 unk_004[0x1B8 - 4];
    u8 effects[0x214 - 0x1B8];
    u8 file[0x33C - 0x214];
};

struct Entry {
    s16 a;
    s16 b;
};

struct Menu {
    u8 unk_00[0x28];
};

struct Obj {
    void *vtable;
    Menu chapters;
    Menu rooms;
    Menu views;
    u8 unk_7C[0x9C - 0x7C];
    s16 state;
    s16 previous;
    s32 unk_A0;
    void *archive;
    Scene *scene;
    void *list;
    s32 chapter;
    s32 room;
    s32 view;
};

struct System {
    u8 unk_00[0x82];
    u8 unk_82;
};

extern "C" {
s32 func_0209a510(void *);
void func_0206bb5c(Obj *);
void func_0206bb78(Obj *);
void func_0201a5d0(void *, s32);
void func_0206bcb0(Obj *);
void func_0206bf4c(Obj *);
void func_0206bcf4(Obj *);
void func_0208a40c(void *);
void func_02097154(void *, s16, s32);
s32 func_0206c024(Obj *);
void func_02004f48(void *);
void func_0209754c(void *);
void func_0206bb04(Obj *);
void func_0206bf30(Obj *);
void func_0206bfe4(Obj *);
void func_020307fc(Scene *, s16);
void func_0209bcfc(void *);
s32 func_01ff98f8(void *);
void func_0200792c(void *);
void func_02007a44(void *, s32);
void func_02097e64(void *, s16);
void func_020297e4(void *);
void func_02097d14(void *);
void func_020980a0(void *);
void func_0209859c(void *);
s32 func_02097208(void *, Entry *);
void func_020973d0(void *);
void func_02009d70(void *, s32);
void func_0200a30c(void *, s32, s32, s32);
void func_02081ce4(void *, f32, u16, f32, u8);
void func_02081df0(void *, f32, u16, f32, u8);
void func_02081740(void *, s32, s16, u8, f32, u16, u8);
void func_0204d1d0(void *);
void func_0204cdc0(void *);
s32 func_0201a518(void *);

extern u16 data_0211020c;
extern s32 data_020fde40;
extern s32 data_02102044;
extern s32 data_02104738;
extern s32 data_020fdf08;
extern s32 data_020fe160;
extern s32 data_0210bc88;
extern s32 data_020ffd7c;
extern System data_02107738;

static inline void SetState(Obj *self, s16 state) {
    self->previous = self->state;
    self->state    = state;
}

s32 func_0206b748(Obj *self) {
    s32 result = 0;
    s32 choice;
    Entry entry;

    switch (self->state) {
        case 0:
            choice = func_0209a510(&self->chapters);
            if (choice == 0xFF) {
                SetState(self, 3);
            } else if (choice >= 0) {
                func_0206bb5c(self);
                func_0206bb78(self);
                SetState(self, 5);
                self->chapter = choice;
                data_0211020c = choice;
                func_0201a5d0(&data_020fde40, 0);
            }
            break;
        case 1:
            choice = func_0209a510(&self->rooms);
            if (choice == 0xFF) {
                SetState(self, 3);
            } else if (choice > 0) {
                func_0206bcb0(self);
                self->room = choice;
                func_0206bf4c(self);
                func_0206bcf4(self);
                SetState(self, 2);
            }
            break;
        case 2:
            choice = func_0209a510(&self->views);
            if (choice == 0xFF) {
                SetState(self, 3);
            } else if (choice >= 0) {
                self->view = choice;
                func_0208a40c(&data_02102044);
                func_02097154(&data_02104738, self->room, -1);
                result      = func_0206c024(self);
                self->state = 4;
                func_02004f48(self->list);
                self->list = 0;
            }
            break;
        case 3:
            if (self->previous == 0) {
                result = 2;
                func_0208a40c(&data_02102044);
                func_0209754c(&data_0211020c);
            } else if (self->previous == 1) {
                func_0206bcb0(self);
                func_0206bb04(self);
                self->state = 0;
            } else if (self->previous == 2) {
                func_0206bf30(self);
                func_0206bb78(self);
                func_0206bfe4(self);
                func_02004f48(self->list);
                self->list  = 0;
                self->state = 1;
            }
            break;
        case 4: {
            Scene *scene;

            SetState(self, 2);
            func_0206bcf4(self);
            scene = self->scene;
            func_020307fc(scene, 0);
            func_0209bcfc(scene->effects);
            func_01ff98f8(self->scene->file);
            delete self->scene;
            self->scene = 0;
            func_0200792c(&data_020fdf08);
            func_02007a44(&data_020fdf08, 0);
            func_0209754c(&data_0211020c);
            func_02097e64(&data_0211020c, 0);
            func_020297e4(self->archive);
            func_02097d14(&data_0211020c);
            func_020980a0(&data_0211020c);
            func_0209859c(&data_0211020c);
            while (func_02097208(&data_02104738, &entry) != 0) {
            }
            func_020973d0(&data_02104738);
            func_02009d70(&data_020fe160, 1);
            func_0200a30c(&data_020fe160, -1, 1, 8);
            func_02081ce4(&data_0210bc88, 0.0f, 10, -16.0f, 0);
            func_02081df0(&data_0210bc88, 0.0f, 10, -16.0f, 0);
            func_02081740(&data_0210bc88, 0, 0x3F, 3, 0.0f, 10, 1);
            func_02081740(&data_0210bc88, 1, 0x3F, 3, 0.0f, 10, 1);
            func_0204d1d0(&data_020ffd7c);
            func_0204cdc0(&data_020ffd7c);
            data_02107738.unk_82 = 0;
            break;
        }
        case 5:
            if (func_0201a518(&data_020fde40) != 0) {
                self->state = 1;
            }
            break;
    }
    return result;
}
}
