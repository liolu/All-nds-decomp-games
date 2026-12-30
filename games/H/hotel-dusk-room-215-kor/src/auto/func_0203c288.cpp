#include "m2c.h"

struct Command {
    u8 op;
    u8 screen;
    union {
        struct {
            s8 pose;
            s8 unk_03;
        } s;
        u8 b;
        s16 sh;
        u16 h;
        char text[1];
    } u;
    union {
        s16 sh;
        u16 h;
    } v;
    union {
        s16 ids[4];
        u16 h;
        char text[8];
        struct {
            u16 unk_06;
            u16 unk_08;
            s8 unk_0A;
        } w;
    } x;
    u8 unk_0E;
    u8 unk_0F;
};

struct Info {
    u16 kind;
    u16 unk_02;
    u16 group;
    u16 count;
};

struct Npc {
    u8 unk_00[0x40];
    s32 unk_30;
    u8 unk_34[8];
    u16 id;
    u8 unk_3E[2];
};

struct Script {
    u8 unk_00[0x18];
    s32 chapter;
};

struct Pad {
    u8 unk_00[0x7A];
    s16 unk_7A;
    s16 unk_7C;
};

struct Obj {
    u8 unk_000[8];
    s16 step;
    u8 unk_00A[0xA];
    s16 state;
    u8 unk_016[2];
    s32 index;
    s32 scene;
    s32 clock;
    s32 timer;
    u8 unk_028[0x12];
    u8 unk_03A;
    u8 unk_03B[0x25];
    s32 unk_060;
    s16 unk_064;
    u8 unk_066[0x12];
    s16 *unk_078;
    u8 unk_07C[8];
    char **texts;
    u8 unk_088[4];
    u8 unk_08C;
    u8 unk_08D;
    u8 unk_08E;
    u8 unk_08F[3];
    u8 unk_092[0x34];
    s16 unk_0C6[2];
    u8 unk_0CA[0x56];
    void *table;
    void *unk_124;
    void *unk_128;
    Script *script;
    Npc *npcs;
    u8 unk_134[4];
    u16 *unk_138;
    Info *info;
    Command *commands;
    u8 unk_144[0x18];
    s16 unk_15C[2];
    s16 unk_160;
    u8 unk_162[2];
    s16 *unk_164;
    char unk_168[0x10];
    u8 unk_178;
    u8 unk_179[9];
    char unk_182[0x28A];
    s16 *unk_40C;
};

extern "C" {
void *__memcpy(void *, const void *, u32);
s32 func_0203dc10(Obj *);
void *func_02052908(void *);
s32 func_02082270(void *, s32);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_0204dfa0(void *, s32);
s32 func_0204df54(void *, s32);
s32 func_0204c3a8(void *);
void func_0205af80(void *, s32);
void func_020426d0(Obj *, s32);
s32 func_02029044(Script *);
void func_0209bb68(...);
void func_02099790(void *, u16, u16, u16, s8);
void func_020997bc(void *, u16);
char *func_020d0b44(const char *, const char *);
s32 func_020d066c(char *, const char *, ...);
s32 func_020839b0(void *, s32);
void func_0204dccc(void *, s32, s32);
void func_0204d878(void *, s32);
s32 func_0204dfb8(void *, s32);
void func_0204d8c0(void *, s32);
s32 func_0209a694(void *);
s32 func_020d09c0(const char *, const char *);
void func_0204dd90(void *, s32, char *);
void func_02052830(void *, s32, s32);
void func_02098c44(void *, s32, s16);
u32 func_020d085c(const char *);
s32 func_020d239c(const char *);
void *func_020ce2c4(void *, s32, u32);
s32 func_0209daf8(char *);
s32 func_0203fb5c(Obj *, Command *, Command *);
s32 func_020401dc(Obj *, Command *, Command *);
s32 func_02040310(Obj *, Command *, Command *);
s32 func_020407cc(Obj *, Command *, Command *);
void func_02099268(void *, u16);
void func_020992a4(void *, u16);
void func_02098ae4(void *, s8, s16);
char *func_020d0878(char *, const char *);
s16 func_020989ec(void *);
void func_02098a60(void *, s32, s32);
void func_02028cb8(Script *, s32);
void func_02028d64(Script *, u16);
void func_0209a300(void *, u8);
void func_020997f4(void *, u16);
void func_02099840(void *, u16);
void func_020996c4(void *, u16, s32);
void func_0204bf64(void *, Npc *, s16, s32, s32, s32);
void func_02028fdc(Script *, s16, s16, s16, s16);
void func_020996e4(void *, s16, s32);
void func_02099f44(void *, s16);
void func_020998d0(void *, s16, u8);
void func_020998f8(void *, s16, u8);
void func_02099b40(void *, s16);
s32 func_020994e4(void *, u8);
void func_020993f0(void *, s32);
s32 func_02099458(void *, u8);
void func_02099378(void *, u8);
void func_0205d97c(void *, s16);
void func_0205da84(void *);
void func_02009c44(void *, s16);
void func_02099c04(void *, u16);
void func_0209a1a8(void *, s16, s32);
void func_0209a0f0(void *, u16);
void func_0209a33c(void *, u16, s32);
void func_02099560(void *, u16, u16);
void func_0209a2bc(void *);
void func_0209a2c8(void *);
void func_02060798(void *, u16);
void func_02051c10(void *, void *, s32);
s32 func_020607b0(void *);
void func_0205da60(void *, s32, u16);
void func_02099f64(void *, s16);
s32 func_0204c1f4(void *, s16);
void func_0204c190(void *, s16, s32);
void func_0209a554(void *, s16, s16, s32);
void func_0209a650(void *);
s32 func_02098c64(void *);
s32 func_02052818(void *, s32);
void func_02052898(void *);
s32 func_02098c50(void *, s32);
char *func_020505d8(void *, s16, s32, s32);
void func_02040478(Obj *, Command *, Command *);

extern u8 data_020ffcc0[];
extern u8 data_0210c074[];
extern Pad data_020ffdc0;
extern u8 data_020fe3f8[];
extern u8 data_021105f8[];
extern u8 data_02104afc[];
extern u8 data_02107afc[];
extern u8 data_02100260[];
extern u8 data_020fe0a0[];
extern const char data_020f3cfc[];
extern const char data_020f3d0c[];
extern const char data_020f3d34[];
extern const char data_020f3d38[];
extern const char data_020f3d40[];
extern const char data_020f3d58[];
extern const char data_020f3d60[];
extern const char data_020f3d68[];
extern const char data_020f3d6c[];
extern const char data_020f3d74[];
extern const char data_020f3d8c[];
extern const char data_020f3d90[];
extern const char data_020f3d94[];
extern const char data_020f3d9c[];
extern const char data_020f3da4[];
extern const char data_020f3dac[];
extern const char data_020f3db0[];
extern const char data_020f3db4[];

static inline char *GetPoseText(Obj *self, s32 screen) {
    return func_020505d8(data_020ffcc0, self->unk_15C[screen], screen, func_02098c50(data_02104afc, screen));
}

static inline Npc *FindNpc(Npc *npcs, s32 id) {
    Npc *npc;
    int i = 0;

    while (1) {
        npc = &npcs[i];
        if (npc->id == id) {
            break;
        }
        i++;
    }
    return npc;
}

s32 func_0203c288(Obj *self) {
    s32 ret = 0;
    Command *command;
    Command *next;
    s32 op;

    self->unk_08C = 1;
    if (self->index >= self->info->count) {
        ret = func_0203dc10(self);
    } else {
        func_02052908(data_020ffcc0);
        if (self->unk_060 != 0) {
            if (self->unk_060 == 1) {
                if (func_02082270(data_0210c074, 0) != 0 && func_02082270(data_0210c074, 1) != 0) {
                    self->unk_060 = 2;
                }
            } else if (self->unk_060 < 10) {
                self->unk_060++;
            } else if (self->unk_060 == 10) {
                func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 10, 0);
                self->unk_060 = 11;
            } else if (self->unk_060 == 11) {
                if (func_02082270(data_0210c074, 0) != 0) {
                    self->unk_060 = 0;
                }
            }
        } else if ((func_0204dfa0(data_020ffcc0, 0) != 1 || func_0204df54(data_020ffcc0, 0) == 0) &&
                   (func_0204dfa0(data_020ffcc0, 1) != 1 || func_0204df54(data_020ffcc0, 1) == 0)) {
            if (self->timer != 0) {
                if (self->clock <= self->timer) {
                    self->clock++;
                } else {
                    self->clock = 0;
                    self->timer = 0;
                }
            } else if (func_0204c3a8(self->unk_128) != 0) {
                data_020ffdc0.unk_7A = 0;
                data_020ffdc0.unk_7C = 0;
                func_0205af80(data_020fe3f8, 0);
                func_0205af80(data_020fe3f8, 1);
            } else {
                if (self->unk_03A != 0) {
                    func_020426d0(self, 0);
                    self->unk_03A = 0;
                }
                command = &self->commands[self->index];
                next    = 0;
                if (self->index + 1 < self->info->count) {
                    next = &self->commands[self->index + 1];
                }
                op = command->op;
                if (func_02029044(self->script) != 0 && op != 4) {
                    func_0209bb68(data_020f3cfc);
                    op = -1;
                }
                switch (op) {
                    case 13:
                        if (command->u.b != 0) {
                            func_0209bb68(data_020f3d0c, command->x.w.unk_08, command->v.h, command->x.w.unk_06,
                                          command->x.w.unk_0A);
                            func_02099790(data_021105f8, command->x.w.unk_08, command->v.h, command->x.w.unk_06,
                                          command->x.w.unk_0A);
                        } else {
                            func_020997bc(data_021105f8, command->x.w.unk_08);
                        }
                        break;
                    case 3: {
                        s32 both = 0;
                        s32 count;
                        s32 i;

                        if (next != 0 && next->op == 3 && command->screen != next->screen) {
                            both = 1;
                        }
                        count = both != 0 ? 2 : 1;
                        for (i = 0; i < count; i++) {
                            char *text = self->texts[command->u.h];

                            if (func_020d0b44(text, data_020f3d34) != 0) {
                                char name[0x100];

                                func_020d066c(name, data_020f3d38, text + 2);
                                func_0209bb68(data_020f3d40, name, func_020839b0(data_0210c074, 0));
                                func_0204dccc(data_020ffcc0, command->screen, 0);
                                func_0204d878(data_020ffcc0, command->screen);
                                if (func_0204dfb8(data_020ffcc0, command->screen) == 0) {
                                    func_0204d8c0(data_020ffcc0, command->screen);
                                }
                                if (func_0209a694(data_021105f8) != 0 && func_020d09c0(name, data_020f3d58) == 0) {
                                    __memcpy(name, data_020f3d60, 7);
                                }
                                func_0204dd90(data_020ffcc0, command->screen, name);
                                data_020ffdc0.unk_7A           = 0;
                                data_020ffdc0.unk_7C           = 0;
                                self->unk_092[command->screen] = 1;
                                func_02052830(data_020ffcc0, command->screen, 1);
                                self->unk_0C6[command->screen] = 1;
                            } else if (func_020d0b44(text, data_020f3d68) != 0) {
                                char name[0x100];

                                func_020d066c(name, data_020f3d6c, text + 2);
                                func_0209bb68(data_020f3d74, name, func_020839b0(data_0210c074, 0));
                                func_0204dccc(data_020ffcc0, command->screen, 0);
                                func_0204d878(data_020ffcc0, command->screen);
                                if (func_0204dfb8(data_020ffcc0, command->screen) == 0) {
                                    func_0204d8c0(data_020ffcc0, command->screen);
                                }
                                func_0204dd90(data_020ffcc0, command->screen, name);
                                data_020ffdc0.unk_7A           = 0;
                                data_020ffdc0.unk_7C           = 0;
                                self->unk_092[command->screen] = 1;
                                func_02052830(data_020ffcc0, command->screen, 1);
                                self->unk_0C6[command->screen] = 1;
                            } else if (func_020d0b44(text, data_020f3d8c) != 0) {
                                char name[0x100];
                                char tag[0x40];
                                s32 show;
                                s32 isFirst;
                                s32 isSecond;
                                s32 isThird;

                                func_0209bb68(data_020f3d90, text + 2);
                                isFirst  = func_020d09c0(text + 2, data_020f3d94);
                                isSecond = func_020d09c0(text + 2, data_020f3d9c);
                                isThird  = func_020d09c0(text + 2, data_020f3da4);
                                if (isFirst == 0 || isSecond == 0 || isThird == 0) {
                                    if (isFirst == 0) {
                                        func_02098c44(data_02104afc, command->screen, 13);
                                    } else if (isSecond == 0) {
                                        func_02098c44(data_02104afc, command->screen, 14);
                                    } else if (isThird == 0) {
                                        func_02098c44(data_02104afc, command->screen, 15);
                                    }
                                    show = 0;
                                } else {
                                    func_020d066c(name, data_020f3dac, text + 2);
                                    if (func_020d085c(name) >= 7) {
                                        func_02098c44(data_02104afc, command->screen, func_020d239c(name + 5) + 1);
                                    } else {
                                        func_02098c44(data_02104afc, command->screen,
                                                      func_020d0b44(text + 2, data_020f3db0) == 0 ? 1 : 0);
                                    }
                                    func_020ce2c4(tag, 0, sizeof(tag));
                                    __memcpy(tag, name, 4);
                                    self->unk_15C[command->screen] = func_0209daf8(tag);
                                    self->unk_08D                  = 1;
                                    show                           = 0;
                                }
                                self->unk_0C6[command->screen] = 0;
                                func_02052830(data_020ffcc0, command->screen, 1);
                                if (show != 0) {
                                    func_0204dd90(data_020ffcc0, command->screen, name);
                                }
                            }
                            if (i == 0 && both != 0) {
                                command++;
                                self->index++;
                            }
                        }
                        break;
                    }
                    case 4:
                        ret = func_0203fb5c(self, command, next);
                        break;
                    case 6:
                        ret = func_020401dc(self, command, next);
                        break;
                    case 11:
                        self->timer = command->u.h;
                        break;
                    case 8:
                        ret = func_02040310(self, command, next);
                        break;
                    case 9:
                        ret = func_020407cc(self, command, next);
                        break;
                    case 12:
                        func_02099268(data_021105f8, command->u.h);
                        break;
                    case 35:
                        func_020992a4(data_021105f8, command->u.h);
                        break;
                    case 15:
                    case 16:
                    case 17:
                    case 21:
                    case 32:
                    case 41:
                    case 45:
                        func_02098ae4(data_02104afc, command->u.s.pose, command->v.sh);
                        if (command->op == 16) {
                            func_020d0878(self->unk_182, command->x.text);
                            if (func_020d09c0(self->unk_182, data_020f3db4) != 0) {
                                self->scene = 0x7E;
                                ret         = 1;
                            }
                            func_02098a60(data_02104afc, func_020989ec(data_02104afc), 0);
                        }
                        break;
                    case 34:
                        func_02098ae4(data_02104afc, command->u.s.pose, command->v.sh);
                        func_02028cb8(self->script, 1);
                        func_02028d64(self->script, command->v.h);
                        break;
                    case 42:
                        func_0209a300(data_021105f8, command->u.b);
                        break;
                    case 18: {
                        u8 on  = command->u.b;
                        u16 id = command->v.h;

                        if (on != 0) {
                            func_020997f4(data_021105f8, id);
                        } else {
                            func_02099840(data_021105f8, id);
                        }
                        break;
                    }
                    case 19: {
                        u8 on  = command->u.b;
                        u16 id = command->v.h;

                        if (on != 0) {
                            func_020996c4(data_021105f8, id, 0);
                        } else {
                            func_020996c4(data_021105f8, id, 1);
                        }
                        if (command->v.h == 0x2A) {
                            if (self->unk_40C != 0) {
                                *self->unk_40C = 1;
                            }
                        }
                        break;
                    }
                    case 10:
                        if (command->v.h == 5) {
                            switch (self->step) {
                                case 0: {
                                    s32 i;

                                    for (i = 0; i < command->u.h; i++) {
                                        u16 id   = command->x.ids[i];
                                        Npc *npc = FindNpc(self->npcs, id);

                                        func_0204bf64(self->unk_124, npc, npc->unk_30, 0, 0, 0);
                                        self->unk_064 = 2;
                                    }
                                    func_02028fdc(self->script, *self->unk_138, self->info->kind, self->info->unk_02,
                                                  self->index + 1);
                                    self->step++;
                                    self->unk_08C = 0;
                                    break;
                                }
                                case 1: {
                                    s32 i;

                                    data_020ffdc0.unk_7A = 0;
                                    data_020ffdc0.unk_7C = 0;
                                    func_0205af80(data_020fe3f8, 0);
                                    func_0205af80(data_020fe3f8, 1);
                                    for (i = 0; i < command->u.h; i++) {
                                        func_020996e4(data_021105f8, command->x.ids[i], 0);
                                    }
                                    self->scene         = 0x6F;
                                    data_02107afc[0x80] = 0;
                                    ret                 = 1;
                                    break;
                                }
                            }
                        } else if (command->v.h == 1) {
                            s32 i;

                            for (i = 0; i < command->u.h; i++) {
                                func_02099f44(data_021105f8, command->x.ids[i]);
                            }
                        } else if (command->v.h == 2) {
                            s32 i;

                            for (i = 0; i < command->u.h; i++) {
                                func_020996e4(data_021105f8, command->x.ids[i], 0);
                            }
                        }
                        break;
                    case 23:
                        func_020998d0(data_021105f8, command->u.sh, command->v.h);
                        break;
                    case 24:
                        func_020998f8(data_021105f8, command->u.sh, command->v.h);
                        break;
                    case 25:
                        func_02099b40(data_021105f8, command->u.sh);
                        break;
                    case 26:
                        func_020d0878(self->unk_168, command->u.text);
                        self->unk_178        = command->unk_0E;
                        self->unk_160        = 0;
                        self->state          = 4;
                        data_020ffdc0.unk_7A = 0;
                        data_020ffdc0.unk_7C = 0;
                        break;
                    case 27:
                        self->unk_160        = 4;
                        self->state          = 4;
                        data_020ffdc0.unk_7A = 0;
                        data_020ffdc0.unk_7C = 0;
                        break;
                    case 28:
                        self->unk_160 = 7;
                        self->state   = 4;
                        break;
                    case 29: {
                        s32 slot = func_020994e4(data_021105f8, command->v.h);

                        if (slot != -1) {
                            func_020993f0(data_021105f8, slot);
                        }
                        break;
                    }
                    case 30:
                        if (func_02099458(data_021105f8, command->v.h) == 0) {
                            func_02099378(data_021105f8, command->v.h);
                        }
                        break;
                    case 31: {
                        s32 id = command->u.h;

                        if (*self->unk_078 == 0 && id > 0) {
                            void *timer = data_02100260;

                            *self->unk_078 = 1;
                            func_0205d97c(timer, id);
                            func_0205da84(timer);
                            func_02009c44(data_020fe0a0, 4);
                        }
                        break;
                    }
                    case 33:
                        func_02099c04(data_021105f8, command->u.h);
                        break;
                    case 36:
                        func_0209a1a8(data_021105f8, *self->unk_164, 1);
                        break;
                    case 37:
                        func_0209a0f0(data_021105f8, command->u.h);
                        break;
                    case 46:
                        func_0209a33c(data_021105f8, command->u.h, 1);
                        break;
                    case 39:
                        func_02099560(data_021105f8, command->u.h, command->v.h);
                        break;
                    case 40:
                        if (command->u.s.pose != 0) {
                            func_0209a2bc(data_021105f8);
                        } else {
                            func_0209a2c8(data_021105f8);
                        }
                        break;
                    case 43: {
                        void *window = func_02052908(data_020ffcc0);

                        func_02060798(window, command->u.h);
                        func_02051c10(data_020ffcc0, window, 1);
                        break;
                    }
                    case 44:
                        if (func_020607b0(func_02052908(data_020ffcc0)) == 0) {
                            self->unk_08C = 0;
                        }
                        break;
                    case 47: {
                        void *timer;
                        s32 slot;

                        func_02099f64(data_021105f8, command->u.sh);
                        timer = data_02100260;
                        slot  = func_0204c1f4(self->table, command->u.sh);
                        if (slot != -1) {
                            if (timer != 0) {
                                func_0205da60(timer, 1, command->u.sh);
                            }
                            func_0204c190(self->table, slot, 3);
                            self->timer = 0x1E;
                        }
                        break;
                    }
                    case 49: {
                        s32 slot = func_020994e4(data_021105f8, command->u.h);

                        if (slot != -1) {
                            func_020993f0(data_021105f8, slot);
                        }
                        func_020998f8(data_021105f8, command->u.sh, 0);
                        break;
                    }
                    case 50: {
                        s16 chapter = self->script->chapter;

                        if (chapter > 0 && chapter < 0x12) {
                            func_0209a554(data_021105f8, chapter, command->u.sh, 1);
                        }
                        break;
                    }
                    case 51:
                        if (command->u.b != 0) {
                            func_0209a650(data_021105f8);
                        }
                        break;
                    case 52:
                        func_02098ae4(data_02104afc, 10, 0);
                        break;
                    case 53:
                        func_02098ae4(data_02104afc, 11, 0);
                        break;
                }
                if (self->unk_08E != 0) {
                    if ((command->u.s.pose < 99 && command->u.s.pose >= 0) || command->u.s.pose == -3 ||
                        command->u.s.pose == -2) {
                        if (command->screen != 2) {
                            s8 place;
                            u8 screen;

                            func_02098c64(data_02104afc);
                            place  = command->u.s.unk_03;
                            screen = command->screen;
                            if (place != -1 ||
                                ((command->u.s.pose == -3 || command->u.s.pose == -2) && self->unk_0C6[screen] != 1)) {
                                if (func_02052818(data_020ffcc0, screen) != 0) {
                                    if (self->info->kind == 0x1B && command->screen == 1) {
                                        func_02052898(data_020ffcc0);
                                    }
                                    func_0204dd90(data_020ffcc0, command->screen, GetPoseText(self, command->screen));
                                }
                            }
                        } else {
                            if (func_02052818(data_020ffcc0, 0) != 0) {
                                if ((next != 0 && next->u.s.pose < 99 && next->u.s.pose >= 0 && next->u.s.unk_03 != -1) ||
                                    ((next->u.s.pose == -3 || next->u.s.pose == -2) && self->unk_0C6[0] != 1)) {
                                    func_0204dd90(data_020ffcc0, 0, GetPoseText(self, 0));
                                }
                            }
                            if (func_02052818(data_020ffcc0, 1) != 0) {
                                if ((command->u.s.pose < 99 && command->u.s.pose >= 0 && command->u.s.unk_03 != -1) ||
                                    ((command->u.s.pose == -3 || command->u.s.pose == -2) && self->unk_0C6[1] != 1)) {
                                    if (self->info->kind == 0x1B) {
                                        func_02052898(data_020ffcc0);
                                    }
                                    func_0204dd90(data_020ffcc0, 1, GetPoseText(self, 1));
                                }
                            }
                        }
                    } else if (next != 0 && next->op == 5) {
                        if (func_02052818(data_020ffcc0, next->screen) != 0 && next->u.s.unk_03 != -1) {
                            if (self->info->kind == 0x1B && next->screen == 1) {
                                func_02052898(data_020ffcc0);
                            }
                            func_0204dd90(data_020ffcc0, next->screen, GetPoseText(self, next->screen));
                        }
                    }
                    self->unk_08E = 0;
                }
                if (self->unk_08C != 0) {
                    if (self->unk_08D == 0) {
                        if (self->info->kind != 0x11 && self->info->kind != 0x18) {
                            func_02040478(self, command, next);
                        }
                    } else {
                        self->unk_08D = 0;
                    }
                    if (command->screen == 2) {
                        self->index++;
                    }
                    self->index++;
                }
            }
        }
    }
    return ret;
}
}
