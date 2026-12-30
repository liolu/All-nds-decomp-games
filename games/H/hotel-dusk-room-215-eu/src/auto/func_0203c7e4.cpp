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
    u8 unk_00[0x30];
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
s32 func_0203e16c(Obj *);
void *func_02052c6c(void *);
s32 func_02082d64(void *, s32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_0204e30c(void *, s32);
s32 func_0204e2c0(void *, s32);
s32 func_0204c768(void *);
void func_0205b2dc(void *, s32);
void func_02042c40(Obj *, s32);
s32 func_02029668(Script *);
void func_0209bc04(...);
void func_0209982c(void *, u16, u16, u16, s8);
void func_02099858(void *, u16);
char *func_020d2898(const char *, const char *);
s32 func_020d23c0(char *, const char *, ...);
s32 func_020844a4(void *, s32);
void func_0204e038(void *, s32, s32);
void func_0204dbe4(void *, s32);
s32 func_0204e324(void *, s32);
void func_0204dc2c(void *, s32);
s32 func_0209a730(void *);
s32 func_020d2714(const char *, const char *);
void func_0204e0fc(void *, s32, char *);
void func_02052b94(void *, s32, s32);
void func_02098ce0(void *, s32, s16);
u32 func_020d25b0(const char *);
s32 func_020d40f0(const char *);
void *func_020d0018(void *, s32, u32);
s32 func_0209db90(char *);
s32 func_020400cc(Obj *, Command *, Command *);
s32 func_0204074c(Obj *, Command *, Command *);
s32 func_02040880(Obj *, Command *, Command *);
s32 func_02040d3c(Obj *, Command *, Command *);
void func_02099304(void *, u16);
void func_02099340(void *, u16);
void func_02098b80(void *, s8, s16);
char *func_020d25cc(char *, const char *);
s16 func_02098a88(void *);
void func_02098afc(void *, s32, s32);
void func_020292dc(Script *, s32);
void func_02029388(Script *, u16);
void func_0209a39c(void *, u8);
void func_02099890(void *, u16);
void func_020998dc(void *, u16);
void func_02099760(void *, u16, s32);
void func_0204c340(void *, Npc *, s16, s32, s32, s32);
void func_02029600(Script *, s16, s16, s16, s16);
void func_02099780(void *, s16, s32);
void func_02099fe0(void *, s16);
void func_0209996c(void *, s16, u8);
void func_02099994(void *, s16, u8);
void func_02099bdc(void *, s16);
s32 func_02099580(void *, u8);
void func_0209948c(void *, s32);
s32 func_020994f4(void *, u8);
void func_02099414(void *, u8);
void func_0205dcc4(void *, s16);
void func_0205ddcc(void *);
void func_02009d00(void *, s16);
void func_02099ca0(void *, u16);
void func_0209a244(void *, s16, s32);
void func_0209a18c(void *, u16);
void func_0209a3d8(void *, u16, s32);
void func_020995fc(void *, u16, u16);
void func_0209a358(void *);
void func_0209a364(void *);
void func_02060ae0(void *, u16);
void func_02051f74(void *, void *, s32);
s32 func_02060af8(void *);
void func_0205dda8(void *, s32, u16);
void func_0209a000(void *, s16);
s32 func_0204c5d0(void *, s16);
void func_0204c56c(void *, s16, s32);
void func_0209a5f0(void *, s16, s16, s32);
void func_0209a6ec(void *);
s32 func_02098d00(void *);
s32 func_02052b7c(void *, s32);
void func_02052bfc(void *);
s32 func_02098cec(void *, s32);
char *func_0205093c(void *, s16, s32, s32);
void func_020409e8(Obj *, Command *, Command *);

extern u8 data_02102d5c[];
extern u8 data_0210f110[];
extern Pad data_02102e5c;
extern u8 data_02101494[];
extern u8 data_02113694[];
extern u8 data_02107b98[];
extern u8 data_0210ab98[];
extern u8 data_021032fc[];
extern u8 data_02101140[];
extern const char data_020f5eac[];
extern const char data_020f5ebc[];
extern const char data_020f5ee4[];
extern const char data_020f5ee8[];
extern const char data_020f5ef0[];
extern const char data_020f5f08[];
extern const char data_020f5f10[];
extern const char data_020f5f18[];
extern const char data_020f5f1c[];
extern const char data_020f5f24[];
extern const char data_020f5f3c[];
extern const char data_020f5f40[];
extern const char data_020f5f44[];
extern const char data_020f5f4c[];
extern const char data_020f5f54[];
extern const char data_020f5f5c[];
extern const char data_020f5f60[];
extern const char data_020f5f64[];

static inline char *GetPoseText(Obj *self, s32 screen) {
    return func_0205093c(data_02102d5c, self->unk_15C[screen], screen, func_02098cec(data_02107b98, screen));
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

s32 func_0203c7e4(Obj *self) {
    s32 ret = 0;
    Command *command;
    Command *next;
    s32 op;

    self->unk_08C = 1;
    if (self->index >= self->info->count) {
        ret = func_0203e16c(self);
    } else {
        func_02052c6c(data_02102d5c);
        if (self->unk_060 != 0) {
            if (self->unk_060 == 1) {
                if (func_02082d64(data_0210f110, 0) != 0 && func_02082d64(data_0210f110, 1) != 0) {
                    self->unk_060 = 2;
                }
            } else if (self->unk_060 < 10) {
                self->unk_060++;
            } else if (self->unk_060 == 10) {
                func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 10, 0);
                self->unk_060 = 11;
            } else if (self->unk_060 == 11) {
                if (func_02082d64(data_0210f110, 0) != 0) {
                    self->unk_060 = 0;
                }
            }
        } else if ((func_0204e30c(data_02102d5c, 0) != 1 || func_0204e2c0(data_02102d5c, 0) == 0) &&
                   (func_0204e30c(data_02102d5c, 1) != 1 || func_0204e2c0(data_02102d5c, 1) == 0)) {
            if (self->timer != 0) {
                if (self->clock <= self->timer) {
                    self->clock++;
                } else {
                    self->clock = 0;
                    self->timer = 0;
                }
            } else if (func_0204c768(self->unk_128) != 0) {
                data_02102e5c.unk_7A = 0;
                data_02102e5c.unk_7C = 0;
                func_0205b2dc(data_02101494, 0);
                func_0205b2dc(data_02101494, 1);
            } else {
                if (self->unk_03A != 0) {
                    func_02042c40(self, 0);
                    self->unk_03A = 0;
                }
                command = &self->commands[self->index];
                next    = 0;
                if (self->index + 1 < self->info->count) {
                    next = &self->commands[self->index + 1];
                }
                op = command->op;
                if (func_02029668(self->script) != 0 && op != 4) {
                    func_0209bc04(data_020f5eac);
                    op = -1;
                }
                switch (op) {
                    case 13:
                        if (command->u.b != 0) {
                            func_0209bc04(data_020f5ebc, command->x.w.unk_08, command->v.h, command->x.w.unk_06,
                                          command->x.w.unk_0A);
                            func_0209982c(data_02113694, command->x.w.unk_08, command->v.h, command->x.w.unk_06,
                                          command->x.w.unk_0A);
                        } else {
                            func_02099858(data_02113694, command->x.w.unk_08);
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

                            if (func_020d2898(text, data_020f5ee4) != 0) {
                                char name[0x100];

                                func_020d23c0(name, data_020f5ee8, text + 2);
                                func_0209bc04(data_020f5ef0, name, func_020844a4(data_0210f110, 0));
                                func_0204e038(data_02102d5c, command->screen, 0);
                                func_0204dbe4(data_02102d5c, command->screen);
                                if (func_0204e324(data_02102d5c, command->screen) == 0) {
                                    func_0204dc2c(data_02102d5c, command->screen);
                                }
                                if (func_0209a730(data_02113694) != 0 && func_020d2714(name, data_020f5f08) == 0) {
                                    __memcpy(name, data_020f5f10, 7);
                                }
                                func_0204e0fc(data_02102d5c, command->screen, name);
                                data_02102e5c.unk_7A           = 0;
                                data_02102e5c.unk_7C           = 0;
                                self->unk_092[command->screen] = 1;
                                func_02052b94(data_02102d5c, command->screen, 1);
                                self->unk_0C6[command->screen] = 1;
                            } else if (func_020d2898(text, data_020f5f18) != 0) {
                                char name[0x100];

                                func_020d23c0(name, data_020f5f1c, text + 2);
                                func_0209bc04(data_020f5f24, name, func_020844a4(data_0210f110, 0));
                                func_0204e038(data_02102d5c, command->screen, 0);
                                func_0204dbe4(data_02102d5c, command->screen);
                                if (func_0204e324(data_02102d5c, command->screen) == 0) {
                                    func_0204dc2c(data_02102d5c, command->screen);
                                }
                                func_0204e0fc(data_02102d5c, command->screen, name);
                                data_02102e5c.unk_7A           = 0;
                                data_02102e5c.unk_7C           = 0;
                                self->unk_092[command->screen] = 1;
                                func_02052b94(data_02102d5c, command->screen, 1);
                                self->unk_0C6[command->screen] = 1;
                            } else if (func_020d2898(text, data_020f5f3c) != 0) {
                                char name[0x100];
                                char tag[0x40];
                                s32 show;
                                s32 isFirst;
                                s32 isSecond;
                                s32 isThird;

                                func_0209bc04(data_020f5f40, text + 2);
                                isFirst  = func_020d2714(text + 2, data_020f5f44);
                                isSecond = func_020d2714(text + 2, data_020f5f4c);
                                isThird  = func_020d2714(text + 2, data_020f5f54);
                                if (isFirst == 0 || isSecond == 0 || isThird == 0) {
                                    if (isFirst == 0) {
                                        func_02098ce0(data_02107b98, command->screen, 13);
                                    } else if (isSecond == 0) {
                                        func_02098ce0(data_02107b98, command->screen, 14);
                                    } else if (isThird == 0) {
                                        func_02098ce0(data_02107b98, command->screen, 15);
                                    }
                                    show = 0;
                                } else {
                                    func_020d23c0(name, data_020f5f5c, text + 2);
                                    if (func_020d25b0(name) >= 7) {
                                        func_02098ce0(data_02107b98, command->screen, func_020d40f0(name + 5) + 1);
                                    } else {
                                        func_02098ce0(data_02107b98, command->screen,
                                                      func_020d2898(text + 2, data_020f5f60) == 0 ? 1 : 0);
                                    }
                                    func_020d0018(tag, 0, sizeof(tag));
                                    __memcpy(tag, name, 4);
                                    self->unk_15C[command->screen] = func_0209db90(tag);
                                    self->unk_08D                  = 1;
                                    show                           = 0;
                                }
                                self->unk_0C6[command->screen] = 0;
                                func_02052b94(data_02102d5c, command->screen, 1);
                                if (show != 0) {
                                    func_0204e0fc(data_02102d5c, command->screen, name);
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
                        ret = func_020400cc(self, command, next);
                        break;
                    case 6:
                        ret = func_0204074c(self, command, next);
                        break;
                    case 11:
                        self->timer = command->u.h;
                        break;
                    case 8:
                        ret = func_02040880(self, command, next);
                        break;
                    case 9:
                        ret = func_02040d3c(self, command, next);
                        break;
                    case 12:
                        func_02099304(data_02113694, command->u.h);
                        break;
                    case 35:
                        func_02099340(data_02113694, command->u.h);
                        break;
                    case 15:
                    case 16:
                    case 17:
                    case 21:
                    case 32:
                    case 41:
                    case 45:
                        func_02098b80(data_02107b98, command->u.s.pose, command->v.sh);
                        if (command->op == 16) {
                            func_020d25cc(self->unk_182, command->x.text);
                            if (func_020d2714(self->unk_182, data_020f5f64) != 0) {
                                self->scene = 0x7E;
                                ret         = 1;
                            }
                            func_02098afc(data_02107b98, func_02098a88(data_02107b98), 0);
                        }
                        break;
                    case 34:
                        func_02098b80(data_02107b98, command->u.s.pose, command->v.sh);
                        func_020292dc(self->script, 1);
                        func_02029388(self->script, command->v.h);
                        break;
                    case 42:
                        func_0209a39c(data_02113694, command->u.b);
                        break;
                    case 18: {
                        u8 on  = command->u.b;
                        u16 id = command->v.h;

                        if (on != 0) {
                            func_02099890(data_02113694, id);
                        } else {
                            func_020998dc(data_02113694, id);
                        }
                        break;
                    }
                    case 19: {
                        u8 on  = command->u.b;
                        u16 id = command->v.h;

                        if (on != 0) {
                            func_02099760(data_02113694, id, 0);
                        } else {
                            func_02099760(data_02113694, id, 1);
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

                                        func_0204c340(self->unk_124, npc, npc->unk_30, 0, 0, 0);
                                        self->unk_064 = 2;
                                    }
                                    func_02029600(self->script, *self->unk_138, self->info->kind, self->info->unk_02,
                                                  self->index + 1);
                                    self->step++;
                                    self->unk_08C = 0;
                                    break;
                                }
                                case 1: {
                                    s32 i;

                                    data_02102e5c.unk_7A = 0;
                                    data_02102e5c.unk_7C = 0;
                                    func_0205b2dc(data_02101494, 0);
                                    func_0205b2dc(data_02101494, 1);
                                    for (i = 0; i < command->u.h; i++) {
                                        func_02099780(data_02113694, command->x.ids[i], 0);
                                    }
                                    self->scene         = 0x6F;
                                    data_0210ab98[0x80] = 0;
                                    ret                 = 1;
                                    break;
                                }
                            }
                        } else if (command->v.h == 1) {
                            s32 i;

                            for (i = 0; i < command->u.h; i++) {
                                func_02099fe0(data_02113694, command->x.ids[i]);
                            }
                        } else if (command->v.h == 2) {
                            s32 i;

                            for (i = 0; i < command->u.h; i++) {
                                func_02099780(data_02113694, command->x.ids[i], 0);
                            }
                        }
                        break;
                    case 23:
                        func_0209996c(data_02113694, command->u.sh, command->v.h);
                        break;
                    case 24:
                        func_02099994(data_02113694, command->u.sh, command->v.h);
                        break;
                    case 25:
                        func_02099bdc(data_02113694, command->u.sh);
                        break;
                    case 26:
                        func_020d25cc(self->unk_168, command->u.text);
                        self->unk_178        = command->unk_0E;
                        self->unk_160        = 0;
                        self->state          = 4;
                        data_02102e5c.unk_7A = 0;
                        data_02102e5c.unk_7C = 0;
                        break;
                    case 27:
                        self->unk_160        = 4;
                        self->state          = 4;
                        data_02102e5c.unk_7A = 0;
                        data_02102e5c.unk_7C = 0;
                        break;
                    case 28:
                        self->unk_160 = 7;
                        self->state   = 4;
                        break;
                    case 29: {
                        s32 slot = func_02099580(data_02113694, command->v.h);

                        if (slot != -1) {
                            func_0209948c(data_02113694, slot);
                        }
                        break;
                    }
                    case 30:
                        if (func_020994f4(data_02113694, command->v.h) == 0) {
                            func_02099414(data_02113694, command->v.h);
                        }
                        break;
                    case 31: {
                        s32 id = command->u.h;

                        if (*self->unk_078 == 0 && id > 0) {
                            void *timer = data_021032fc;

                            *self->unk_078 = 1;
                            func_0205dcc4(timer, id);
                            func_0205ddcc(timer);
                            func_02009d00(data_02101140, 4);
                        }
                        break;
                    }
                    case 33:
                        func_02099ca0(data_02113694, command->u.h);
                        break;
                    case 36:
                        func_0209a244(data_02113694, *self->unk_164, 1);
                        break;
                    case 37:
                        func_0209a18c(data_02113694, command->u.h);
                        break;
                    case 46:
                        func_0209a3d8(data_02113694, command->u.h, 1);
                        break;
                    case 39:
                        func_020995fc(data_02113694, command->u.h, command->v.h);
                        break;
                    case 40:
                        if (command->u.s.pose != 0) {
                            func_0209a358(data_02113694);
                        } else {
                            func_0209a364(data_02113694);
                        }
                        break;
                    case 43: {
                        void *window = func_02052c6c(data_02102d5c);

                        func_02060ae0(window, command->u.h);
                        func_02051f74(data_02102d5c, window, 1);
                        break;
                    }
                    case 44:
                        if (func_02060af8(func_02052c6c(data_02102d5c)) == 0) {
                            self->unk_08C = 0;
                        }
                        break;
                    case 47: {
                        void *timer;
                        s32 slot;

                        func_0209a000(data_02113694, command->u.sh);
                        timer = data_021032fc;
                        slot  = func_0204c5d0(self->table, command->u.sh);
                        if (slot != -1) {
                            if (timer != 0) {
                                func_0205dda8(timer, 1, command->u.sh);
                            }
                            func_0204c56c(self->table, slot, 3);
                            self->timer = 0x1E;
                        }
                        break;
                    }
                    case 49: {
                        s32 slot = func_02099580(data_02113694, command->u.h);

                        if (slot != -1) {
                            func_0209948c(data_02113694, slot);
                        }
                        func_02099994(data_02113694, command->u.sh, 0);
                        break;
                    }
                    case 50: {
                        s16 chapter = self->script->chapter;

                        if (chapter > 0 && chapter < 0x12) {
                            func_0209a5f0(data_02113694, chapter, command->u.sh, 1);
                        }
                        break;
                    }
                    case 51:
                        if (command->u.b != 0) {
                            func_0209a6ec(data_02113694);
                        }
                        break;
                    case 52:
                        func_02098b80(data_02107b98, 10, 0);
                        break;
                    case 53:
                        func_02098b80(data_02107b98, 11, 0);
                        break;
                }
                if (self->unk_08E != 0) {
                    if ((command->u.s.pose < 99 && command->u.s.pose >= 0) || command->u.s.pose == -3 ||
                        command->u.s.pose == -2) {
                        if (command->screen != 2) {
                            s8 place;
                            u8 screen;

                            func_02098d00(data_02107b98);
                            place  = command->u.s.unk_03;
                            screen = command->screen;
                            if (place != -1 ||
                                ((command->u.s.pose == -3 || command->u.s.pose == -2) && self->unk_0C6[screen] != 1)) {
                                if (func_02052b7c(data_02102d5c, screen) != 0) {
                                    if (self->info->kind == 0x1B && command->screen == 1) {
                                        func_02052bfc(data_02102d5c);
                                    }
                                    func_0204e0fc(data_02102d5c, command->screen, GetPoseText(self, command->screen));
                                }
                            }
                        } else {
                            if (func_02052b7c(data_02102d5c, 0) != 0) {
                                if ((next != 0 && next->u.s.pose < 99 && next->u.s.pose >= 0 && next->u.s.unk_03 != -1) ||
                                    ((next->u.s.pose == -3 || next->u.s.pose == -2) && self->unk_0C6[0] != 1)) {
                                    func_0204e0fc(data_02102d5c, 0, GetPoseText(self, 0));
                                }
                            }
                            if (func_02052b7c(data_02102d5c, 1) != 0) {
                                if ((command->u.s.pose < 99 && command->u.s.pose >= 0 && command->u.s.unk_03 != -1) ||
                                    ((command->u.s.pose == -3 || command->u.s.pose == -2) && self->unk_0C6[1] != 1)) {
                                    if (self->info->kind == 0x1B) {
                                        func_02052bfc(data_02102d5c);
                                    }
                                    func_0204e0fc(data_02102d5c, 1, GetPoseText(self, 1));
                                }
                            }
                        }
                    } else if (next != 0 && next->op == 5) {
                        if (func_02052b7c(data_02102d5c, next->screen) != 0 && next->u.s.unk_03 != -1) {
                            if (self->info->kind == 0x1B && next->screen == 1) {
                                func_02052bfc(data_02102d5c);
                            }
                            func_0204e0fc(data_02102d5c, next->screen, GetPoseText(self, next->screen));
                        }
                    }
                    self->unk_08E = 0;
                }
                if (self->unk_08C != 0) {
                    if (self->unk_08D == 0) {
                        if (self->info->kind != 0x11 && self->info->kind != 0x18) {
                            func_020409e8(self, command, next);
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
