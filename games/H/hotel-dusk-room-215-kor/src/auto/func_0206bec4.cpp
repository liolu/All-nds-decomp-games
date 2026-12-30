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
s32 func_0209bfb0(void *);
void func_0206c2d8(Obj *);
void func_0206c2f4(Obj *);
void func_0201aabc(void *, s32);
void func_0206c42c(Obj *);
void func_0206c6c8(Obj *);
void func_0206c470(Obj *);
void func_0208ada4(void *);
void func_02098a60(void *, s16, s32);
s32 func_0206c7a0(Obj *);
void func_02004f38(void *);
void func_02098fa8(void *);
void func_0206c280(Obj *);
void func_0206c6ac(Obj *);
void func_0206c760(Obj *);
void func_02030c08(Scene *, s16);
void func_0209d7a0(void *);
s32 func_01ff98f8(void *);
void func_0200791c(void *);
void func_02007a34(void *, s32);
void func_020998c0(void *, s16);
void func_0202a148(void *);
void func_02099770(void *);
void func_02099afc(void *);
void func_0209a014(void *);
s32 func_02098b14(void *, Entry *);
void func_02098cdc(void *);
void func_02009d60(void *, s32);
void func_0200a300(void *, s32, s32, s32);
void func_020825b4(void *, f32, u16, f32, u8);
void func_020826c0(void *, f32, u16, f32, u8);
void func_02082010(void *, s32, s16, u8, f32, u16, u8);
void func_0204d630(void *);
void func_0204d220(void *);
s32 func_0201aa04(void *);

extern u16 data_021105f8;
extern s32 data_020fdd80;
extern s32 data_02101f88;
extern s32 data_02104afc;
extern s32 data_020fde48;
extern s32 data_020fe0a0;
extern s32 data_0210c074;
extern s32 data_020ffcc0;
extern System data_02107afc;

static inline void SetState(Obj *self, s16 state) {
    self->previous = self->state;
    self->state    = state;
}

s32 func_0206bec4(Obj *self) {
    s32 result = 0;
    s32 choice;
    Entry entry;

    switch (self->state) {
        case 0:
            choice = func_0209bfb0(&self->chapters);
            if (choice == 0xFF) {
                SetState(self, 3);
            } else if (choice >= 0) {
                func_0206c2d8(self);
                func_0206c2f4(self);
                SetState(self, 5);
                self->chapter = choice;
                data_021105f8 = choice;
                func_0201aabc(&data_020fdd80, 0);
            }
            break;
        case 1:
            choice = func_0209bfb0(&self->rooms);
            if (choice == 0xFF) {
                SetState(self, 3);
            } else if (choice > 0) {
                func_0206c42c(self);
                self->room = choice;
                func_0206c6c8(self);
                func_0206c470(self);
                SetState(self, 2);
            }
            break;
        case 2:
            choice = func_0209bfb0(&self->views);
            if (choice == 0xFF) {
                SetState(self, 3);
            } else if (choice >= 0) {
                self->view = choice;
                func_0208ada4(&data_02101f88);
                func_02098a60(&data_02104afc, self->room, -1);
                result      = func_0206c7a0(self);
                self->state = 4;
                func_02004f38(self->list);
                self->list = 0;
            }
            break;
        case 3:
            if (self->previous == 0) {
                result = 2;
                func_0208ada4(&data_02101f88);
                func_02098fa8(&data_021105f8);
            } else if (self->previous == 1) {
                func_0206c42c(self);
                func_0206c280(self);
                self->state = 0;
            } else if (self->previous == 2) {
                func_0206c6ac(self);
                func_0206c2f4(self);
                func_0206c760(self);
                func_02004f38(self->list);
                self->list  = 0;
                self->state = 1;
            }
            break;
        case 4: {
            Scene *scene;

            SetState(self, 2);
            func_0206c470(self);
            scene = self->scene;
            func_02030c08(scene, 0);
            func_0209d7a0(scene->effects);
            func_01ff98f8(self->scene->file);
            delete self->scene;
            self->scene = 0;
            func_0200791c(&data_020fde48);
            func_02007a34(&data_020fde48, 0);
            func_02098fa8(&data_021105f8);
            func_020998c0(&data_021105f8, 0);
            func_0202a148(self->archive);
            func_02099770(&data_021105f8);
            func_02099afc(&data_021105f8);
            func_0209a014(&data_021105f8);
            while (func_02098b14(&data_02104afc, &entry) != 0) {
            }
            func_02098cdc(&data_02104afc);
            func_02009d60(&data_020fe0a0, 1);
            func_0200a300(&data_020fe0a0, -1, 1, 8);
            func_020825b4(&data_0210c074, 0.0f, 10, -16.0f, 0);
            func_020826c0(&data_0210c074, 0.0f, 10, -16.0f, 0);
            func_02082010(&data_0210c074, 0, 0x3F, 3, 0.0f, 10, 1);
            func_02082010(&data_0210c074, 1, 0x3F, 3, 0.0f, 10, 1);
            func_0204d630(&data_020ffcc0);
            func_0204d220(&data_020ffcc0);
            data_02107afc.unk_82 = 0;
            break;
        }
        case 5:
            if (func_0201aa04(&data_020fdd80) != 0) {
                self->state = 1;
            }
            break;
    }
    return result;
}
}
