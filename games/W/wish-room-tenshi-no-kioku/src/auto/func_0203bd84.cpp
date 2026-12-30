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
s32 func_0203d704(Obj *);
void *func_02052440(void *);
s32 func_020819a0(void *, s32);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_0204db24(void *, s32);
s32 func_0204dad8(void *, s32);
s32 func_0204c01c(void *);
void func_0205aaa8(void *, s32);
void func_020421bc(Obj *, s32);
s32 func_020286ac(Script *);
void func_0209a0c8(...);
void func_02097d34(void *, u16, u16, u16, s8);
void func_02097d60(void *, u16);
char *func_020d09dc(const char *, const char *);
s32 func_020d0504(char *, const char *, ...);
s32 func_020830e0(void *, s32);
void func_0204d850(void *, s32, s32);
void func_0204d418(void *, s32);
s32 func_0204db3c(void *, s32);
void func_0204d460(void *, s32);
s32 func_02098bf4(void *);
s32 func_020d0858(const char *, const char *);
void func_0204d914(void *, s32, char *);
void func_02052368(void *, s32, s32);
void func_02097338(void *, s32, s16);
u32 func_020d06f4(const char *);
s32 func_020d2234(const char *);
void *func_020ce15c(void *, s32, u32);
s32 func_0209c054(char *);
s32 func_0203f664(Obj *, Command *, Command *);
s32 func_0203fce4(Obj *, Command *, Command *);
s32 func_0203fe18(Obj *, Command *, Command *);
s32 func_020402d4(Obj *, Command *, Command *);
void func_0209780c(void *, u16);
void func_02097848(void *, u16);
void func_020971d8(void *, s8, s16);
char *func_020d0710(char *, const char *);
s16 func_020970e0(void *);
void func_02097154(void *, s32, s32);
void func_02028320(Script *, s32);
void func_020283cc(Script *, u16);
void func_02098860(void *, u8);
void func_02097d98(void *, u16);
void func_02097de4(void *, u16);
void func_02097c68(void *, u16, s32);
void func_0204bbd8(void *, Npc *, s16, s32, s32, s32);
void func_02028644(Script *, s16, s16, s16, s16);
void func_02097c88(void *, s16, s32);
void func_020984cc(void *, s16);
void func_02097e74(void *, s16, u8);
void func_02097e9c(void *, s16, u8);
void func_020980e4(void *, s16);
s32 func_02097a88(void *, u8);
void func_02097994(void *, s32);
s32 func_020979fc(void *, u8);
void func_0209791c(void *, u8);
void func_0205d490(void *, s16);
void func_0205d598(void *);
void func_02009c54(void *, s16);
void func_020981a8(void *, u16);
void func_02098730(void *, s16, s32);
void func_02098678(void *, u16);
void func_0209889c(void *, u16, s32);
void func_02097b04(void *, u16, u16);
void func_0209881c(void *);
void func_02098828(void *);
void func_020601d8(void *, u16);
void func_02051748(void *, void *, s32);
s32 func_020601f0(void *);
void func_020984ec(void *, s16);
void func_0205d574(void *, s32, u16);
s32 func_0204be68(void *, s16);
void func_0204be04(void *, s16, s32);
void func_02098ab4(void *, s16, s16, s32);
void func_02098bb0(void *);
s32 func_02097358(void *);
s32 func_02052350(void *, s32);
void func_020523d0(void *);
s32 func_02097344(void *, s32);
char *func_02050154(void *, s16, s32, s32);
void func_0203ff80(Obj *, Command *, Command *);

extern u8 data_020ffd7c[];
extern u8 data_0210bc88[];
extern Pad data_020ffe7c;
extern u8 data_020fe4b4[];
extern u8 data_0211020c[];
extern u8 data_02104738[];
extern u8 data_02107738[];
extern u8 data_0210031c[];
extern u8 data_020fe160[];
extern const char data_020f34e8[];
extern const char data_020f34f8[];
extern const char data_020f3520[];
extern const char data_020f3524[];
extern const char data_020f352c[];
extern const char data_020f3544[];
extern const char data_020f354c[];
extern const char data_020f3554[];
extern const char data_020f3558[];
extern const char data_020f3560[];
extern const char data_020f3578[];
extern const char data_020f357c[];
extern const char data_020f3580[];
extern const char data_020f3588[];
extern const char data_020f3590[];
extern const char data_020f3598[];
extern const char data_020f359c[];
extern const char data_020f35a0[];

static inline char *GetPoseText(Obj *self, s32 screen) {
    return func_02050154(data_020ffd7c, self->unk_15C[screen], screen, func_02097344(data_02104738, screen));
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

s32 func_0203bd84(Obj *self) {
    s32 ret = 0;
    Command *command;
    Command *next;
    s32 op;

    self->unk_08C = 1;
    if (self->index >= self->info->count) {
        ret = func_0203d704(self);
    } else {
        func_02052440(data_020ffd7c);
        if (self->unk_060 != 0) {
            if (self->unk_060 == 1) {
                if (func_020819a0(data_0210bc88, 0) != 0 && func_020819a0(data_0210bc88, 1) != 0) {
                    self->unk_060 = 2;
                }
            } else if (self->unk_060 < 10) {
                self->unk_060++;
            } else if (self->unk_060 == 10) {
                func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 10, 0);
                self->unk_060 = 11;
            } else if (self->unk_060 == 11) {
                if (func_020819a0(data_0210bc88, 0) != 0) {
                    self->unk_060 = 0;
                }
            }
        } else if ((func_0204db24(data_020ffd7c, 0) != 1 || func_0204dad8(data_020ffd7c, 0) == 0) &&
                   (func_0204db24(data_020ffd7c, 1) != 1 || func_0204dad8(data_020ffd7c, 1) == 0)) {
            if (self->timer != 0) {
                if (self->clock <= self->timer) {
                    self->clock++;
                } else {
                    self->clock = 0;
                    self->timer = 0;
                }
            } else if (func_0204c01c(self->unk_128) != 0) {
                data_020ffe7c.unk_7A = 0;
                data_020ffe7c.unk_7C = 0;
                func_0205aaa8(data_020fe4b4, 0);
                func_0205aaa8(data_020fe4b4, 1);
            } else {
                if (self->unk_03A != 0) {
                    func_020421bc(self, 0);
                    self->unk_03A = 0;
                }
                command = &self->commands[self->index];
                next    = 0;
                if (self->index + 1 < self->info->count) {
                    next = &self->commands[self->index + 1];
                }
                op = command->op;
                if (func_020286ac(self->script) != 0 && op != 4) {
                    func_0209a0c8(data_020f34e8);
                    op = -1;
                }
                switch (op) {
                    case 13:
                        if (command->u.b != 0) {
                            func_0209a0c8(data_020f34f8, command->x.w.unk_08, command->v.h, command->x.w.unk_06,
                                          command->x.w.unk_0A);
                            func_02097d34(data_0211020c, command->x.w.unk_08, command->v.h, command->x.w.unk_06,
                                          command->x.w.unk_0A);
                        } else {
                            func_02097d60(data_0211020c, command->x.w.unk_08);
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

                            if (func_020d09dc(text, data_020f3520) != 0) {
                                char name[0x100];

                                func_020d0504(name, data_020f3524, text + 2);
                                func_0209a0c8(data_020f352c, name, func_020830e0(data_0210bc88, 0));
                                func_0204d850(data_020ffd7c, command->screen, 0);
                                func_0204d418(data_020ffd7c, command->screen);
                                if (func_0204db3c(data_020ffd7c, command->screen) == 0) {
                                    func_0204d460(data_020ffd7c, command->screen);
                                }
                                if (func_02098bf4(data_0211020c) != 0 && func_020d0858(name, data_020f3544) == 0) {
                                    __memcpy(name, data_020f354c, 7);
                                }
                                func_0204d914(data_020ffd7c, command->screen, name);
                                data_020ffe7c.unk_7A           = 0;
                                data_020ffe7c.unk_7C           = 0;
                                self->unk_092[command->screen] = 1;
                                func_02052368(data_020ffd7c, command->screen, 1);
                                self->unk_0C6[command->screen] = 1;
                            } else if (func_020d09dc(text, data_020f3554) != 0) {
                                char name[0x100];

                                func_020d0504(name, data_020f3558, text + 2);
                                func_0209a0c8(data_020f3560, name, func_020830e0(data_0210bc88, 0));
                                func_0204d850(data_020ffd7c, command->screen, 0);
                                func_0204d418(data_020ffd7c, command->screen);
                                if (func_0204db3c(data_020ffd7c, command->screen) == 0) {
                                    func_0204d460(data_020ffd7c, command->screen);
                                }
                                func_0204d914(data_020ffd7c, command->screen, name);
                                data_020ffe7c.unk_7A           = 0;
                                data_020ffe7c.unk_7C           = 0;
                                self->unk_092[command->screen] = 1;
                                func_02052368(data_020ffd7c, command->screen, 1);
                                self->unk_0C6[command->screen] = 1;
                            } else if (func_020d09dc(text, data_020f3578) != 0) {
                                char name[0x100];
                                char tag[0x40];
                                s32 show;
                                s32 isFirst;
                                s32 isSecond;
                                s32 isThird;

                                func_0209a0c8(data_020f357c, text + 2);
                                isFirst  = func_020d0858(text + 2, data_020f3580);
                                isSecond = func_020d0858(text + 2, data_020f3588);
                                isThird  = func_020d0858(text + 2, data_020f3590);
                                if (isFirst == 0 || isSecond == 0 || isThird == 0) {
                                    if (isFirst == 0) {
                                        func_02097338(data_02104738, command->screen, 13);
                                    } else if (isSecond == 0) {
                                        func_02097338(data_02104738, command->screen, 14);
                                    } else if (isThird == 0) {
                                        func_02097338(data_02104738, command->screen, 15);
                                    }
                                    show = 0;
                                } else {
                                    func_020d0504(name, data_020f3598, text + 2);
                                    if (func_020d06f4(name) >= 7) {
                                        func_02097338(data_02104738, command->screen, func_020d2234(name + 5) + 1);
                                    } else {
                                        func_02097338(data_02104738, command->screen,
                                                      func_020d09dc(text + 2, data_020f359c) == 0 ? 1 : 0);
                                    }
                                    func_020ce15c(tag, 0, sizeof(tag));
                                    __memcpy(tag, name, 4);
                                    self->unk_15C[command->screen] = func_0209c054(tag);
                                    self->unk_08D                  = 1;
                                    show                           = 0;
                                }
                                self->unk_0C6[command->screen] = 0;
                                func_02052368(data_020ffd7c, command->screen, 1);
                                if (show != 0) {
                                    func_0204d914(data_020ffd7c, command->screen, name);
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
                        ret = func_0203f664(self, command, next);
                        break;
                    case 6:
                        ret = func_0203fce4(self, command, next);
                        break;
                    case 11:
                        self->timer = command->u.h;
                        break;
                    case 8:
                        ret = func_0203fe18(self, command, next);
                        break;
                    case 9:
                        ret = func_020402d4(self, command, next);
                        break;
                    case 12:
                        func_0209780c(data_0211020c, command->u.h);
                        break;
                    case 35:
                        func_02097848(data_0211020c, command->u.h);
                        break;
                    case 15:
                    case 16:
                    case 17:
                    case 21:
                    case 32:
                    case 41:
                    case 45:
                        func_020971d8(data_02104738, command->u.s.pose, command->v.sh);
                        if (command->op == 16) {
                            func_020d0710(self->unk_182, command->x.text);
                            if (func_020d0858(self->unk_182, data_020f35a0) != 0) {
                                self->scene = 0x7E;
                                ret         = 1;
                            }
                            func_02097154(data_02104738, func_020970e0(data_02104738), 0);
                        }
                        break;
                    case 34:
                        func_020971d8(data_02104738, command->u.s.pose, command->v.sh);
                        func_02028320(self->script, 1);
                        func_020283cc(self->script, command->v.h);
                        break;
                    case 42:
                        func_02098860(data_0211020c, command->u.b);
                        break;
                    case 18: {
                        u8 on  = command->u.b;
                        u16 id = command->v.h;

                        if (on != 0) {
                            func_02097d98(data_0211020c, id);
                        } else {
                            func_02097de4(data_0211020c, id);
                        }
                        break;
                    }
                    case 19: {
                        u8 on  = command->u.b;
                        u16 id = command->v.h;

                        if (on != 0) {
                            func_02097c68(data_0211020c, id, 0);
                        } else {
                            func_02097c68(data_0211020c, id, 1);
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

                                        func_0204bbd8(self->unk_124, npc, npc->unk_30, 0, 0, 0);
                                        self->unk_064 = 2;
                                    }
                                    func_02028644(self->script, *self->unk_138, self->info->kind, self->info->unk_02,
                                                  self->index + 1);
                                    self->step++;
                                    self->unk_08C = 0;
                                    break;
                                }
                                case 1: {
                                    s32 i;

                                    data_020ffe7c.unk_7A = 0;
                                    data_020ffe7c.unk_7C = 0;
                                    func_0205aaa8(data_020fe4b4, 0);
                                    func_0205aaa8(data_020fe4b4, 1);
                                    for (i = 0; i < command->u.h; i++) {
                                        func_02097c88(data_0211020c, command->x.ids[i], 0);
                                    }
                                    self->scene         = 0x6F;
                                    data_02107738[0x80] = 0;
                                    ret                 = 1;
                                    break;
                                }
                            }
                        } else if (command->v.h == 1) {
                            s32 i;

                            for (i = 0; i < command->u.h; i++) {
                                func_020984cc(data_0211020c, command->x.ids[i]);
                            }
                        } else if (command->v.h == 2) {
                            s32 i;

                            for (i = 0; i < command->u.h; i++) {
                                func_02097c88(data_0211020c, command->x.ids[i], 0);
                            }
                        }
                        break;
                    case 23:
                        func_02097e74(data_0211020c, command->u.sh, command->v.h);
                        break;
                    case 24:
                        func_02097e9c(data_0211020c, command->u.sh, command->v.h);
                        break;
                    case 25:
                        func_020980e4(data_0211020c, command->u.sh);
                        break;
                    case 26:
                        func_020d0710(self->unk_168, command->u.text);
                        self->unk_178        = command->unk_0E;
                        self->unk_160        = 0;
                        self->state          = 4;
                        data_020ffe7c.unk_7A = 0;
                        data_020ffe7c.unk_7C = 0;
                        break;
                    case 27:
                        self->unk_160        = 4;
                        self->state          = 4;
                        data_020ffe7c.unk_7A = 0;
                        data_020ffe7c.unk_7C = 0;
                        break;
                    case 28:
                        self->unk_160 = 7;
                        self->state   = 4;
                        break;
                    case 29: {
                        s32 slot = func_02097a88(data_0211020c, command->v.h);

                        if (slot != -1) {
                            func_02097994(data_0211020c, slot);
                        }
                        break;
                    }
                    case 30:
                        if (func_020979fc(data_0211020c, command->v.h) == 0) {
                            func_0209791c(data_0211020c, command->v.h);
                        }
                        break;
                    case 31: {
                        s32 id = command->u.h;

                        if (*self->unk_078 == 0 && id > 0) {
                            void *timer = data_0210031c;

                            *self->unk_078 = 1;
                            func_0205d490(timer, id);
                            func_0205d598(timer);
                            func_02009c54(data_020fe160, 4);
                        }
                        break;
                    }
                    case 33:
                        func_020981a8(data_0211020c, command->u.h);
                        break;
                    case 36:
                        func_02098730(data_0211020c, *self->unk_164, 1);
                        break;
                    case 37:
                        func_02098678(data_0211020c, command->u.h);
                        break;
                    case 46:
                        func_0209889c(data_0211020c, command->u.h, 1);
                        break;
                    case 39:
                        func_02097b04(data_0211020c, command->u.h, command->v.h);
                        break;
                    case 40:
                        if (command->u.s.pose != 0) {
                            func_0209881c(data_0211020c);
                        } else {
                            func_02098828(data_0211020c);
                        }
                        break;
                    case 43: {
                        void *window = func_02052440(data_020ffd7c);

                        func_020601d8(window, command->u.h);
                        func_02051748(data_020ffd7c, window, 1);
                        break;
                    }
                    case 44:
                        if (func_020601f0(func_02052440(data_020ffd7c)) == 0) {
                            self->unk_08C = 0;
                        }
                        break;
                    case 47: {
                        void *timer;
                        s32 slot;

                        func_020984ec(data_0211020c, command->u.sh);
                        timer = data_0210031c;
                        if (timer != 0) {
                            func_0205d574(timer, 1, command->u.h);
                        }
                        slot = func_0204be68(self->table, command->u.sh);
                        if (slot != -1) {
                            func_0204be04(self->table, slot, 3);
                            self->timer = 0x1E;
                        }
                        break;
                    }
                    case 49: {
                        s32 slot = func_02097a88(data_0211020c, command->u.h);

                        if (slot != -1) {
                            func_02097994(data_0211020c, slot);
                        }
                        func_02097e9c(data_0211020c, command->u.sh, 0);
                        break;
                    }
                    case 50: {
                        s16 chapter = self->script->chapter;

                        if (chapter > 0 && chapter < 0x12) {
                            func_02098ab4(data_0211020c, chapter, command->u.sh, 1);
                        }
                        break;
                    }
                    case 51:
                        if (command->u.b != 0) {
                            func_02098bb0(data_0211020c);
                        }
                        break;
                    case 52:
                        func_020971d8(data_02104738, 10, 0);
                        break;
                    case 53:
                        func_020971d8(data_02104738, 11, 0);
                        break;
                }
                if (self->unk_08E != 0) {
                    if ((command->u.s.pose < 99 && command->u.s.pose >= 0) || command->u.s.pose == -3 ||
                        command->u.s.pose == -2) {
                        if (command->screen != 2) {
                            s8 place;
                            u8 screen;

                            func_02097358(data_02104738);
                            place  = command->u.s.unk_03;
                            screen = command->screen;
                            if (place != -1 ||
                                ((command->u.s.pose == -3 || command->u.s.pose == -2) && self->unk_0C6[screen] != 1)) {
                                if (func_02052350(data_020ffd7c, screen) != 0) {
                                    if (self->info->kind == 0x1B && command->screen == 1) {
                                        func_020523d0(data_020ffd7c);
                                    }
                                    func_0204d914(data_020ffd7c, command->screen, GetPoseText(self, command->screen));
                                }
                            }
                        } else {
                            if (func_02052350(data_020ffd7c, 0) != 0) {
                                if ((next != 0 && next->u.s.pose < 99 && next->u.s.pose >= 0 && next->u.s.unk_03 != -1) ||
                                    ((next->u.s.pose == -3 || next->u.s.pose == -2) && self->unk_0C6[0] != 1)) {
                                    func_0204d914(data_020ffd7c, 0, GetPoseText(self, 0));
                                }
                            }
                            if (func_02052350(data_020ffd7c, 1) != 0) {
                                if ((command->u.s.pose < 99 && command->u.s.pose >= 0 && command->u.s.unk_03 != -1) ||
                                    ((command->u.s.pose == -3 || command->u.s.pose == -2) && self->unk_0C6[1] != 1)) {
                                    if (self->info->kind == 0x1B) {
                                        func_020523d0(data_020ffd7c);
                                    }
                                    func_0204d914(data_020ffd7c, 1, GetPoseText(self, 1));
                                }
                            }
                        }
                    } else if (next != 0 && next->op == 5) {
                        if (func_02052350(data_020ffd7c, next->screen) != 0 && next->u.s.unk_03 != -1) {
                            if (self->info->kind == 0x1B && next->screen == 1) {
                                func_020523d0(data_020ffd7c);
                            }
                            func_0204d914(data_020ffd7c, next->screen, GetPoseText(self, next->screen));
                        }
                    }
                    self->unk_08E = 0;
                }
                if (self->unk_08C != 0) {
                    if (self->unk_08D == 0) {
                        if (self->info->kind != 0x11 && self->info->kind != 0x18) {
                            func_0203ff80(self, command, next);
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
