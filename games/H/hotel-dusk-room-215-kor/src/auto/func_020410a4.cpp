#include "m2c.h"

struct Archive {
    u8 unk_000[0x110];
};
struct Sprite {
    u8 unk_00[0x68];
};
struct Vec3 {
    f32 x, y, z;
};
struct Person {
    s16 row;
    s8 column;
    s8 picture;
};
struct Pose {
    u8 unk_00[0x20];
    s32 x;
    s32 y;
    s32 z;
};
struct Lines {
    const char *names[6];
};
struct Stage {
    u8 unk_000[0x1A0];
    s32 textures[3];
    s32 palettes[3];
};
struct Screen {
    u8 unk_00[0xA];
    s16 number;
    u8 unk_0C[0x24];
    s16 slots[3];
    u8 loading;
};
struct Obj {
    u8 unk_000[0x14];
    s16 result;
    u8 unk_016[0xE];
    s32 delay;
    u8 unk_028[0x13];
    u8 shown;
    u8 loaded[18];
    u8 unk_04E[0x112];
    s16 state;
    u8 unk_162[6];
    char text[0x10];
    u8 fade;
    u8 unk_179;
    u8 changed;
    u8 unk_17B;
    u8 *room;
    s16 clip;
    u8 unk_182[0x11A];
    void *images[3];
    Sprite sprites[3];
    u8 done;
    u8 unk_3E1;
    s16 width;
    s16 timer;
    s16 phase;
    u8 unk_3E8;
    u8 moving;
    u8 unk_3EA[0x16];
    u8 failed;
};

extern "C" {
void *func_020ce2c4(void *, s32, u32);
void *__memcpy(void *, const void *, u32);
char *func_020d0b44(const char *, const char *);
s32 func_020d239c(const char *);
void func_020d066c(char *, const char *, ...);
void func_0209bb68(...);
void func_0204d878(void *, s32);
s16 func_020989ec(void *);
s32 func_0209daf8(char *);
void func_02030c48(void *, u16, s16);
void func_01ff9878(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
s32 func_01ff9930(Archive *, char *);
s32 func_01ff99ac(Archive *, s32);
s32 func_01ff99f0(Archive *, s32);
void func_01ff98f8(Archive *);
void func_01ff987c(Archive *);
void func_02098e2c(void *, s32);
void *func_0200860c(void *, const char *, s32, s32, s32, s32);
s32 func_02098c64(void *);
s32 func_0207fa00(Sprite *, s32, void *, s32, s32);
s32 func_0207fb8c(Sprite *, u8, f32, s32, s32, s32, s32, s32);
void func_0207fc4c(Sprite *, s32);
void func_0207fae8(Sprite *);
void func_02004f38(void *);
void func_0205067c(void *, char *);
s16 func_020506bc(void *);
void func_020506d4(void *);
void func_020506f0(void *);
void *func_0209d8c0(void *);
Person *func_020997e4(void *, s32);
Pose *func_0209f1e8(void *, s32);
void func_02083b10(void *, s32, s16, char *, s32, s32, s32);
s32 func_0208421c(void *, s32, s16, s32, s32);
void func_0209f6a8(void *, s32, s32, s32);
void func_0209b084(Vec3 *);
void func_0209b098(Vec3 *);
void func_0209b3d8(Vec3 *, f32, f32, f32);
void func_02030bd4(void *, s16, s32, s16, s32);
void func_020301a8(void *, s32, s32, s32);
s32 func_02084974(void *, s32, s16, s32, s32);
s32 func_02084140(void *, s32, s16);
void func_02041a74(Obj *);
extern const char data_020f3e04[];
extern const char data_020f3e08[];
extern const char data_020f3e1c[];
extern const char data_020f3e20[];
extern const char data_020f3e28[];
extern Screen data_02104afc;
extern Stage data_020ffcc0;
extern s32 data_020fdb1c;
extern const char *data_020f3528[];
extern const char *data_020f3544[];
extern const char *data_020f3560[];
extern const char *data_020f351c[];
extern Lines data_020f361c[];
extern s32 data_020fdc58[];
extern s32 data_021105f8[];
extern s32 data_020fe9bc[];

static inline void SetClip(void *room, s16 clip) {
    func_02030bd4(room, clip + 0x20, 0, 0xDF - clip, 0xBF);
}

static inline void ClearSlots(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        data_02104afc.slots[(s16) i] = 0;
    }
}

static inline void EndLoading(void) {
    data_02104afc.loading = 0;
    func_02098e2c(&data_02104afc, 1);
}

static inline void ShowSprite(Sprite *sprite, u8 screen, s32 x) {
    func_0207fb8c(sprite, screen, -2.0f, x, 0x70, 0, 0, 0);
}

void func_020410a4(Obj *self) {
    switch (self->state) {
        case 0: {
            Archive archive;
            char path[0x100];
            char name[0x20];
            char digits[0x20];
            s32 number;
            char *part;
            int i;

            number = -1;
            func_020ce2c4(name, 0, 0x20);
            func_020ce2c4(digits, 0, 0x20);
            __memcpy(name, self->text, 4);
            part = func_020d0b44(self->text, data_020f3e04);
            if (part != 0) {
                __memcpy(digits, part + 2, 2);
                number               = func_020d239c(digits);
                data_02104afc.number = number;
            } else {
                data_02104afc.number = number;
            }
            func_0204d878(&data_020ffcc0, 0);
            if (func_020989ec(&data_02104afc) != func_0209daf8(name) || number != -1) {
                self->changed = 1;
                func_0209bb68(data_020f3e08, self->room);
                func_02030c48(self->room, func_0209daf8(name), number);
            }
            self->state  = 1;
            self->done   = 0;
            self->failed = 0;
            if (func_020d0b44(self->text, data_020f3e1c) != 0) {
                func_01ff9878(&archive);
                func_01ff9880(&archive, data_020f3528[data_020fdb1c], data_020f3544[data_020fdb1c]);
                for (i = 0; i < 3; i++) {
                    s32 id;

                    func_020d066c(path, data_020f3e20, data_020f3560[func_0209daf8(name)], data_020f351c[i]);
                    id = func_01ff9930(&archive, path);
                    if (id <= 0) {
                        EndLoading();
                        self->done = 1;
                        func_01ff98f8(&archive);
                        self->width = 0;
                        ClearSlots();
                        self->failed = 1;
                        func_01ff987c(&archive);
                        return;
                    }
                    self->images[i] = func_0200860c(data_020fdc58, data_020f3544[data_020fdb1c], 1,
                                                    func_01ff99ac(&archive, id), func_01ff99f0(&archive, id), 0);
                    func_0207fa00(&self->sprites[i], (u8) (func_02098c64(&data_02104afc) != 0 ? 1 : 0), self->images[i], 0, 0);
                }
                EndLoading();
                self->done = 1;
                func_01ff98f8(&archive);
                self->width = 0;
                func_01ff987c(&archive);
            }
            ClearSlots();
            return;
        }
        case 1:
            func_0205067c(&data_020ffcc0, self->text);
            self->state = 2;
            self->shown = 1;
            return;
        case 2: {
            s16 step = func_020506bc(&data_020ffcc0);

            if (step == 3 || step == 4 || step == 5) {
                self->moving = 1;
            } else {
                self->moving = 0;
            }
            if (step == 8) {
                if (self->fade != 0) {
                    self->state = 3;
                } else {
                    self->state  = 4;
                    self->result = 1;
                    self->delay  = 1;
                }
                self->clip  = 0;
                self->shown = 1;
                return;
            }
            if (step != 5) {
                return;
            }
            if (self->shown == 0) {
                return;
            }
            char file[0x100];
            s16 count   = 0;
            void *poses = func_0209d8c0(self->room + 0x1B8);
            s32 i;

            for (i = 0; i < 18; i++) {
                Person *person = func_020997e4(data_021105f8, i);
                Pose *pose     = func_0209f1e8(poses, person->row * 100 + person->column);

                if (pose == 0) {
                    self->loaded[i] = 0;
                } else {
                    s32 texture = data_020ffcc0.textures[count];
                    s32 palette = data_020ffcc0.palettes[count];
                    Vec3 pos;

                    func_020d066c(file, data_020f3e28, data_020f361c[i].names[person->picture]);
                    func_02083b10(data_020fe9bc, 5, i + 0x50, file, 0, 0, 0);
                    func_0208421c(data_020fe9bc, 5, i + 0x50, texture, palette);
                    count++;
                    func_0209f6a8(poses, i, person->column, 0);
                    func_0209b084(&pos);
                    func_0209b3d8(&pos, (f32) pose->x / 4096.0f, (f32) pose->y / 4096.0f, (f32) pose->z / 4096.0f);
                    self->loaded[i] = 1;
                    func_0209b098(&pos);
                }
            }
            self->shown = 0;
            return;
        }
        case 3:
            self->clip++;
            if (self->clip % 32 != 0) {
                SetClip(self->room, self->clip);
                return;
            }
            self->clip = 0x20;
            SetClip(self->room, self->clip);
            self->state  = 4;
            self->result = 1;
            return;
        case 4:
            func_020506d4(&data_020ffcc0);
            self->state = 5;
            return;
        case 5:
            if (func_020506bc(&data_020ffcc0) != 10) {
                return;
            }
            if (self->done != 0 && self->failed == 0) {
                int screen = func_02098c64(&data_02104afc) != 0 ? 1 : 0;
                int i;

                for (i = 0; i < 3; i++) {
                    ShowSprite(&self->sprites[i], screen, i * 0x40);
                }
                func_02041a74(self);
                self->state = 6;
            } else {
                self->result = 1;
            }
            func_020506f0(&data_020ffcc0);
            return;
        case 6:
            if (self->phase == 0) {
                self->width++;
                if (self->width >= 0x10) {
                    self->width = 0x10;
                    self->phase = 1;
                    self->timer = 0x5A;
                }
            } else if (self->phase == 1) {
                self->timer--;
                if (self->timer < 0) {
                    self->timer = 5;
                    self->phase = 2;
                }
            } else if (self->phase == 2) {
                if (self->timer == 5) {
                    self->width--;
                    if (self->width <= 0) {
                        s32 i;

                        self->width = 0;
                        for (i = 0; i < 3; i++) {
                            func_0207fc4c(&self->sprites[i], 0);
                            func_0207fae8(&self->sprites[i]);
                            func_02004f38(self->images[i]);
                        }
                        self->timer = 4;
                    }
                } else if (self->timer != 0) {
                    self->timer--;
                } else {
                    self->phase = 3;
                }
            } else {
                self->result = 1;
                self->phase  = 0;
                *(volatile u32 *) 0x04000000 &= ~0xE000;
                *(volatile u32 *) 0x04001000 &= ~0xE000;
                return;
            }
            func_02041a74(self);
            return;
        case 7: {
            s16 step = func_020506bc(&data_020ffcc0);
            s32 i;

            if (step == 0) {
                self->state  = 8;
                self->result = 1;
                self->clip   = 0;
                SetClip(self->room, self->clip);
                func_020301a8(self->room, 0x1E, 0x20, 0x20);
                if (self->changed != 0) {
                    func_02030c48(self->room, func_020989ec(&data_02104afc), -1);
                    self->changed = 0;
                }
                func_02098e2c(&data_02104afc, 0);
                return;
            }
            if (step != 14) {
                return;
            }
            if (self->shown == 0) {
                return;
            }
            for (i = 0; i < 18; i++) {
                if (self->loaded[i] != 0) {
                    func_02084974(data_020fe9bc, 5, i + 0x50, 0, 0);
                    func_02084140(data_020fe9bc, 5, i + 0x50);
                    self->loaded[i] = 0;
                }
            }
            self->shown = 0;
            break;
        }
        case 8:
            break;
    }
}
}
