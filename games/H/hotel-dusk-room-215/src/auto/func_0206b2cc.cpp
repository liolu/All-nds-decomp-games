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
s32 func_0209a508(void *);
void func_0206b6e0(Obj *);
void func_0206b6fc(Obj *);
void func_0201a4c0(void *, s32);
void func_0206b834(Obj *);
void func_0206bad0(Obj *);
void func_0206b878(Obj *);
void func_0208a088(void *);
void func_0209714c(void *, s16, s32);
s32 func_0206bba8(Obj *);
void func_02004f60(void *);
void func_02097544(void *);
void func_0206b688(Obj *);
void func_0206bab4(Obj *);
void func_0206bb68(Obj *);
void func_020306f8(Scene *, s16);
void func_0209bcf4(void *);
s32 func_01ff98f8(void *);
void func_02007944(void *);
void func_02007a5c(void *, s32);
void func_02097e5c(void *, s16);
void func_02029704(void *);
void func_02097d0c(void *);
void func_02098098(void *);
void func_02098594(void *);
s32 func_02097200(void *, Entry *);
void func_020973c8(void *);
void func_02009d88(void *, s32);
void func_0200a2f0(void *, s32, s32, s32);
void func_02081894(void *, f32, u16, f32, u8);
void func_020819a0(void *, f32, u16, f32, u8);
void func_020812f0(void *, s32, s16, u8, f32, u16, u8);
void func_0204cd34(void *);
void func_0204c924(void *);
s32 func_0201a408(void *);

extern u16 data_0211018c;
extern s32 data_020fd940;
extern s32 data_02101b44;
extern s32 data_021046b8;
extern s32 data_020fda08;
extern s32 data_020fdc60;
extern s32 data_0210bc08;
extern s32 data_020ff87c;
extern System data_021076b8;

static inline void SetState(Obj *self, s16 state) {
    self->previous = self->state;
    self->state    = state;
}

s32 func_0206b2cc(Obj *self) {
    s32 result = 0;
    s32 choice;
    Entry entry;

    switch (self->state) {
        case 0:
            choice = func_0209a508(&self->chapters);
            if (choice == 0xFF) {
                SetState(self, 3);
            } else if (choice >= 0) {
                func_0206b6e0(self);
                func_0206b6fc(self);
                SetState(self, 5);
                self->chapter = choice;
                data_0211018c = choice;
                func_0201a4c0(&data_020fd940, 0);
            }
            break;
        case 1:
            choice = func_0209a508(&self->rooms);
            if (choice == 0xFF) {
                SetState(self, 3);
            } else if (choice > 0) {
                func_0206b834(self);
                self->room = choice;
                func_0206bad0(self);
                func_0206b878(self);
                SetState(self, 2);
            }
            break;
        case 2:
            choice = func_0209a508(&self->views);
            if (choice == 0xFF) {
                SetState(self, 3);
            } else if (choice >= 0) {
                self->view = choice;
                func_0208a088(&data_02101b44);
                func_0209714c(&data_021046b8, self->room, -1);
                result      = func_0206bba8(self);
                self->state = 4;
                func_02004f60(self->list);
                self->list = 0;
            }
            break;
        case 3:
            if (self->previous == 0) {
                result = 2;
                func_0208a088(&data_02101b44);
                func_02097544(&data_0211018c);
            } else if (self->previous == 1) {
                func_0206b834(self);
                func_0206b688(self);
                self->state = 0;
            } else if (self->previous == 2) {
                func_0206bab4(self);
                func_0206b6fc(self);
                func_0206bb68(self);
                func_02004f60(self->list);
                self->list  = 0;
                self->state = 1;
            }
            break;
        case 4: {
            Scene *scene;

            SetState(self, 2);
            func_0206b878(self);
            scene = self->scene;
            func_020306f8(scene, 0);
            func_0209bcf4(scene->effects);
            func_01ff98f8(self->scene->file);
            delete self->scene;
            self->scene = 0;
            func_02007944(&data_020fda08);
            func_02007a5c(&data_020fda08, 0);
            func_02097544(&data_0211018c);
            func_02097e5c(&data_0211018c, 0);
            func_02029704(self->archive);
            func_02097d0c(&data_0211018c);
            func_02098098(&data_0211018c);
            func_02098594(&data_0211018c);
            while (func_02097200(&data_021046b8, &entry) != 0) {
            }
            func_020973c8(&data_021046b8);
            func_02009d88(&data_020fdc60, 1);
            func_0200a2f0(&data_020fdc60, -1, 1, 8);
            func_02081894(&data_0210bc08, 0.0f, 10, -16.0f, 0);
            func_020819a0(&data_0210bc08, 0.0f, 10, -16.0f, 0);
            func_020812f0(&data_0210bc08, 0, 0x3F, 3, 0.0f, 10, 1);
            func_020812f0(&data_0210bc08, 1, 0x3F, 3, 0.0f, 10, 1);
            func_0204cd34(&data_020ff87c);
            func_0204c924(&data_020ff87c);
            data_021076b8.unk_82 = 0;
            break;
        }
        case 5:
            if (func_0201a408(&data_020fd940) != 0) {
                self->state = 1;
            }
            break;
    }
    return result;
}
}
