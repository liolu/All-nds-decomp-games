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
s32 func_0209c04c(void *);
void func_0206c618(Obj *);
void func_0206c634(Obj *);
void func_0201b134(void *, s32);
void func_0206c76c(Obj *);
void func_0206ca08(Obj *);
void func_0206c7b0(Obj *);
void func_0208b89c(void *);
void func_02098afc(void *, s16, s32);
s32 func_0206cae0(Obj *);
void func_02004ff4(void *);
void func_02099044(void *);
void func_0206c5c0(Obj *);
void func_0206c9ec(Obj *);
void func_0206caa0(Obj *);
void func_0203123c(Scene *, s16);
void func_0209d838(void *);
s32 func_01ff98f8(void *);
void func_020079d8(void *);
void func_02007af0(void *, s32);
void func_0209995c(void *, s16);
void func_0202a76c(void *);
void func_0209980c(void *);
void func_02099b98(void *);
void func_0209a0b0(void *);
s32 func_02098bb0(void *, Entry *);
void func_02098d78(void *);
void func_02009e1c(void *, s32);
void func_0200a3b8(void *, s32, s32, s32);
void func_020830a8(void *, f32, u16, f32, u8);
void func_020831b4(void *, f32, u16, f32, u8);
void func_02082b04(void *, s32, s16, u8, f32, u16, u8);
void func_0204d99c(void *);
void func_0204d58c(void *);
s32 func_0201b07c(void *);

extern u16 data_02113694;
extern s32 data_02100e20;
extern s32 data_02105024;
extern s32 data_02107b98;
extern s32 data_02100ee8;
extern s32 data_02101140;
extern s32 data_0210f110;
extern s32 data_02102d5c;
extern System data_0210ab98;

static inline void SetState(Obj *self, s16 state) {
    self->previous = self->state;
    self->state    = state;
}

s32 func_0206c204(Obj *self) {
    s32 result = 0;
    s32 choice;
    Entry entry;

    switch (self->state) {
        case 0:
            choice = func_0209c04c(&self->chapters);
            if (choice == 0xFF) {
                SetState(self, 3);
            } else if (choice >= 0) {
                func_0206c618(self);
                func_0206c634(self);
                SetState(self, 5);
                self->chapter = choice;
                data_02113694 = choice;
                func_0201b134(&data_02100e20, 0);
            }
            break;
        case 1:
            choice = func_0209c04c(&self->rooms);
            if (choice == 0xFF) {
                SetState(self, 3);
            } else if (choice > 0) {
                func_0206c76c(self);
                self->room = choice;
                func_0206ca08(self);
                func_0206c7b0(self);
                SetState(self, 2);
            }
            break;
        case 2:
            choice = func_0209c04c(&self->views);
            if (choice == 0xFF) {
                SetState(self, 3);
            } else if (choice >= 0) {
                self->view = choice;
                func_0208b89c(&data_02105024);
                func_02098afc(&data_02107b98, self->room, -1);
                result      = func_0206cae0(self);
                self->state = 4;
                func_02004ff4(self->list);
                self->list = 0;
            }
            break;
        case 3:
            if (self->previous == 0) {
                result = 2;
                func_0208b89c(&data_02105024);
                func_02099044(&data_02113694);
            } else if (self->previous == 1) {
                func_0206c76c(self);
                func_0206c5c0(self);
                self->state = 0;
            } else if (self->previous == 2) {
                func_0206c9ec(self);
                func_0206c634(self);
                func_0206caa0(self);
                func_02004ff4(self->list);
                self->list  = 0;
                self->state = 1;
            }
            break;
        case 4: {
            Scene *scene;

            SetState(self, 2);
            func_0206c7b0(self);
            scene = self->scene;
            func_0203123c(scene, 0);
            func_0209d838(scene->effects);
            func_01ff98f8(self->scene->file);
            delete self->scene;
            self->scene = 0;
            func_020079d8(&data_02100ee8);
            func_02007af0(&data_02100ee8, 0);
            func_02099044(&data_02113694);
            func_0209995c(&data_02113694, 0);
            func_0202a76c(self->archive);
            func_0209980c(&data_02113694);
            func_02099b98(&data_02113694);
            func_0209a0b0(&data_02113694);
            while (func_02098bb0(&data_02107b98, &entry) != 0) {
            }
            func_02098d78(&data_02107b98);
            func_02009e1c(&data_02101140, 1);
            func_0200a3b8(&data_02101140, -1, 1, 8);
            func_020830a8(&data_0210f110, 0.0f, 10, -16.0f, 0);
            func_020831b4(&data_0210f110, 0.0f, 10, -16.0f, 0);
            func_02082b04(&data_0210f110, 0, 0x3F, 3, 0.0f, 10, 1);
            func_02082b04(&data_0210f110, 1, 0x3F, 3, 0.0f, 10, 1);
            func_0204d99c(&data_02102d5c);
            func_0204d58c(&data_02102d5c);
            data_0210ab98.unk_82 = 0;
            break;
        }
        case 5:
            if (func_0201b07c(&data_02100e20) != 0) {
                self->state = 1;
            }
            break;
    }
    return result;
}
}
