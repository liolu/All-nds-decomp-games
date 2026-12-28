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
s32 func_0203d61c(Obj *);
void *func_02051fc0(void *);
s32 func_02081550(void *, s32);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_0204d6a4(void *, s32);
s32 func_0204d658(void *, s32);
s32 func_0204bb6c(void *);
void func_0205a628(void *, s32);
void func_020420f0(Obj *, s32);
s32 func_020285cc(Script *);
void func_0209a0c0(...);
void func_02097d2c(void *, u16, u16, u16, s8);
void func_02097d58(void *, u16);
char *func_020d06f0(const char *, const char *);
s32 func_020d0218(char *, const char *, ...);
s32 func_02082c90(void *, s32);
void func_0204d3d0(void *, s32, s32);
void func_0204cf7c(void *, s32);
s32 func_0204d6bc(void *, s32);
void func_0204cfc4(void *, s32);
s32 func_02098bec(void *);
s32 func_020d056c(const char *, const char *);
void func_0204d494(void *, s32, char *);
void func_02051ee8(void *, s32, s32);
void func_02097330(void *, s32, s16);
u32 func_020d0408(const char *);
s32 func_020d1f48(const char *);
void *func_020cde70(void *, s32, u32);
s32 func_0209c04c(char *);
s32 func_0203f57c(Obj *, Command *, Command *);
s32 func_0203fbfc(Obj *, Command *, Command *);
s32 func_0203fd30(Obj *, Command *, Command *);
s32 func_020401ec(Obj *, Command *, Command *);
void func_02097804(void *, u16);
void func_02097840(void *, u16);
void func_020971d0(void *, s8, s16);
char *func_020d0424(char *, const char *);
s16 func_020970d8(void *);
void func_0209714c(void *, s32, s32);
void func_02028240(Script *, s32);
void func_020282ec(Script *, u16);
void func_02098858(void *, u8);
void func_02097d90(void *, u16);
void func_02097ddc(void *, u16);
void func_02097c60(void *, u16, s32);
void func_0204b728(void *, Npc *, s16, s32, s32, s32);
void func_02028564(Script *, s16, s16, s16, s16);
void func_02097c80(void *, s16, s32);
void func_020984c4(void *, s16);
void func_02097e6c(void *, s16, u8);
void func_02097e94(void *, s16, u8);
void func_020980dc(void *, s16);
s32 func_02097a80(void *, u8);
void func_0209798c(void *, s32);
s32 func_020979f4(void *, u8);
void func_02097914(void *, u8);
void func_0205d010(void *, s16);
void func_0205d118(void *);
void func_02009c6c(void *, s16);
void func_020981a0(void *, u16);
void func_02098728(void *, s16, s32);
void func_02098670(void *, u16);
void func_02098894(void *, u16, s32);
void func_02097afc(void *, u16, u16);
void func_02098814(void *);
void func_02098820(void *);
void func_0205fd58(void *, u16);
void func_020512c8(void *, void *, s32);
s32 func_0205fd70(void *);
void func_020984e4(void *, s16);
void func_0205d0f4(void *, s32, u16);
s32 func_0204b9b8(void *, s16);
void func_0204b954(void *, s16, s32);
void func_02098aac(void *, s16, s16, s32);
void func_02098ba8(void *);
s32 func_02097350(void *);
s32 func_02051ed0(void *, s32);
void func_02051f50(void *);
s32 func_0209733c(void *, s32);
char *func_0204fcd4(void *, s16, s32, s32);
void func_0203fe98(Obj *, Command *, Command *);

extern u8 data_020ff87c[];
extern u8 data_0210bc08[];
extern Pad data_020ff97c;
extern u8 data_020fdfb4[];
extern u8 data_0211018c[];
extern u8 data_021046b8[];
extern u8 data_021076b8[];
extern u8 data_020ffe1c[];
extern u8 data_020fdc60[];
extern const char data_020f37d4[];
extern const char data_020f37e4[];
extern const char data_020f380c[];
extern const char data_020f3810[];
extern const char data_020f3818[];
extern const char data_020f3830[];
extern const char data_020f3838[];
extern const char data_020f3840[];
extern const char data_020f3844[];
extern const char data_020f384c[];
extern const char data_020f3864[];
extern const char data_020f3868[];
extern const char data_020f386c[];
extern const char data_020f3874[];
extern const char data_020f387c[];
extern const char data_020f3884[];
extern const char data_020f3888[];
extern const char data_020f388c[];

static inline char *GetPoseText(Obj *self, s32 screen) {
    return func_0204fcd4(data_020ff87c, self->unk_15C[screen], screen, func_0209733c(data_021046b8, screen));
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

s32 func_0203bc9c(Obj *self) {
    s32 ret = 0;
    Command *command;
    Command *next;
    s32 op;

    self->unk_08C = 1;
    if (self->index >= self->info->count) {
        ret = func_0203d61c(self);
    } else {
        func_02051fc0(data_020ff87c);
        if (self->unk_060 != 0) {
            if (self->unk_060 == 1) {
                if (func_02081550(data_0210bc08, 0) != 0 && func_02081550(data_0210bc08, 1) != 0) {
                    self->unk_060 = 2;
                }
            } else if (self->unk_060 < 10) {
                self->unk_060++;
            } else if (self->unk_060 == 10) {
                func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 10, 0);
                self->unk_060 = 11;
            } else if (self->unk_060 == 11) {
                if (func_02081550(data_0210bc08, 0) != 0) {
                    self->unk_060 = 0;
                }
            }
        } else if ((func_0204d6a4(data_020ff87c, 0) != 1 || func_0204d658(data_020ff87c, 0) == 0) &&
                   (func_0204d6a4(data_020ff87c, 1) != 1 || func_0204d658(data_020ff87c, 1) == 0)) {
            if (self->timer != 0) {
                if (self->clock <= self->timer) {
                    self->clock++;
                } else {
                    self->clock = 0;
                    self->timer = 0;
                }
            } else if (func_0204bb6c(self->unk_128) != 0) {
                data_020ff97c.unk_7A = 0;
                data_020ff97c.unk_7C = 0;
                func_0205a628(data_020fdfb4, 0);
                func_0205a628(data_020fdfb4, 1);
            } else {
                if (self->unk_03A != 0) {
                    func_020420f0(self, 0);
                    self->unk_03A = 0;
                }
                command = &self->commands[self->index];
                next    = 0;
                if (self->index + 1 < self->info->count) {
                    next = &self->commands[self->index + 1];
                }
                op = command->op;
                if (func_020285cc(self->script) != 0 && op != 4) {
                    func_0209a0c0(data_020f37d4);
                    op = -1;
                }
                switch (op) {
                    case 13:
                        if (command->u.b != 0) {
                            func_0209a0c0(data_020f37e4, command->x.w.unk_08, command->v.h, command->x.w.unk_06,
                                          command->x.w.unk_0A);
                            func_02097d2c(data_0211018c, command->x.w.unk_08, command->v.h, command->x.w.unk_06,
                                          command->x.w.unk_0A);
                        } else {
                            func_02097d58(data_0211018c, command->x.w.unk_08);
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

                            if (func_020d06f0(text, data_020f380c) != 0) {
                                char name[0x100];

                                func_020d0218(name, data_020f3810, text + 2);
                                func_0209a0c0(data_020f3818, name, func_02082c90(data_0210bc08, 0));
                                func_0204d3d0(data_020ff87c, command->screen, 0);
                                func_0204cf7c(data_020ff87c, command->screen);
                                if (func_0204d6bc(data_020ff87c, command->screen) == 0) {
                                    func_0204cfc4(data_020ff87c, command->screen);
                                }
                                if (func_02098bec(data_0211018c) != 0 && func_020d056c(name, data_020f3830) == 0) {
                                    __memcpy(name, data_020f3838, 7);
                                }
                                func_0204d494(data_020ff87c, command->screen, name);
                                data_020ff97c.unk_7A           = 0;
                                data_020ff97c.unk_7C           = 0;
                                self->unk_092[command->screen] = 1;
                                func_02051ee8(data_020ff87c, command->screen, 1);
                                self->unk_0C6[command->screen] = 1;
                            } else if (func_020d06f0(text, data_020f3840) != 0) {
                                char name[0x100];

                                func_020d0218(name, data_020f3844, text + 2);
                                func_0209a0c0(data_020f384c, name, func_02082c90(data_0210bc08, 0));
                                func_0204d3d0(data_020ff87c, command->screen, 0);
                                func_0204cf7c(data_020ff87c, command->screen);
                                if (func_0204d6bc(data_020ff87c, command->screen) == 0) {
                                    func_0204cfc4(data_020ff87c, command->screen);
                                }
                                func_0204d494(data_020ff87c, command->screen, name);
                                data_020ff97c.unk_7A           = 0;
                                data_020ff97c.unk_7C           = 0;
                                self->unk_092[command->screen] = 1;
                                func_02051ee8(data_020ff87c, command->screen, 1);
                                self->unk_0C6[command->screen] = 1;
                            } else if (func_020d06f0(text, data_020f3864) != 0) {
                                char name[0x100];
                                char tag[0x40];
                                s32 show;
                                s32 isFirst;
                                s32 isSecond;
                                s32 isThird;

                                func_0209a0c0(data_020f3868, text + 2);
                                isFirst  = func_020d056c(text + 2, data_020f386c);
                                isSecond = func_020d056c(text + 2, data_020f3874);
                                isThird  = func_020d056c(text + 2, data_020f387c);
                                if (isFirst == 0 || isSecond == 0 || isThird == 0) {
                                    if (isFirst == 0) {
                                        func_02097330(data_021046b8, command->screen, 13);
                                    } else if (isSecond == 0) {
                                        func_02097330(data_021046b8, command->screen, 14);
                                    } else if (isThird == 0) {
                                        func_02097330(data_021046b8, command->screen, 15);
                                    }
                                    show = 0;
                                } else {
                                    func_020d0218(name, data_020f3884, text + 2);
                                    if (func_020d0408(name) >= 7) {
                                        func_02097330(data_021046b8, command->screen, func_020d1f48(name + 5) + 1);
                                    } else {
                                        func_02097330(data_021046b8, command->screen,
                                                      func_020d06f0(text + 2, data_020f3888) == 0 ? 1 : 0);
                                    }
                                    func_020cde70(tag, 0, sizeof(tag));
                                    __memcpy(tag, name, 4);
                                    self->unk_15C[command->screen] = func_0209c04c(tag);
                                    self->unk_08D                  = 1;
                                    show                           = 0;
                                }
                                self->unk_0C6[command->screen] = 0;
                                func_02051ee8(data_020ff87c, command->screen, 1);
                                if (show != 0) {
                                    func_0204d494(data_020ff87c, command->screen, name);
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
                        ret = func_0203f57c(self, command, next);
                        break;
                    case 6:
                        ret = func_0203fbfc(self, command, next);
                        break;
                    case 11:
                        self->timer = command->u.h;
                        break;
                    case 8:
                        ret = func_0203fd30(self, command, next);
                        break;
                    case 9:
                        ret = func_020401ec(self, command, next);
                        break;
                    case 12:
                        func_02097804(data_0211018c, command->u.h);
                        break;
                    case 35:
                        func_02097840(data_0211018c, command->u.h);
                        break;
                    case 15:
                    case 16:
                    case 17:
                    case 21:
                    case 32:
                    case 41:
                    case 45:
                        func_020971d0(data_021046b8, command->u.s.pose, command->v.sh);
                        if (command->op == 16) {
                            func_020d0424(self->unk_182, command->x.text);
                            if (func_020d056c(self->unk_182, data_020f388c) != 0) {
                                self->scene = 0x7E;
                                ret         = 1;
                            }
                            func_0209714c(data_021046b8, func_020970d8(data_021046b8), 0);
                        }
                        break;
                    case 34:
                        func_020971d0(data_021046b8, command->u.s.pose, command->v.sh);
                        func_02028240(self->script, 1);
                        func_020282ec(self->script, command->v.h);
                        break;
                    case 42:
                        func_02098858(data_0211018c, command->u.b);
                        break;
                    case 18: {
                        u8 on  = command->u.b;
                        u16 id = command->v.h;

                        if (on != 0) {
                            func_02097d90(data_0211018c, id);
                        } else {
                            func_02097ddc(data_0211018c, id);
                        }
                        break;
                    }
                    case 19: {
                        u8 on  = command->u.b;
                        u16 id = command->v.h;

                        if (on != 0) {
                            func_02097c60(data_0211018c, id, 0);
                        } else {
                            func_02097c60(data_0211018c, id, 1);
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

                                        func_0204b728(self->unk_124, npc, npc->unk_30, 0, 0, 0);
                                        self->unk_064 = 2;
                                    }
                                    func_02028564(self->script, *self->unk_138, self->info->kind, self->info->unk_02,
                                                  self->index + 1);
                                    self->step++;
                                    self->unk_08C = 0;
                                    break;
                                }
                                case 1: {
                                    s32 i;

                                    data_020ff97c.unk_7A = 0;
                                    data_020ff97c.unk_7C = 0;
                                    func_0205a628(data_020fdfb4, 0);
                                    func_0205a628(data_020fdfb4, 1);
                                    for (i = 0; i < command->u.h; i++) {
                                        func_02097c80(data_0211018c, command->x.ids[i], 0);
                                    }
                                    self->scene         = 0x6F;
                                    data_021076b8[0x80] = 0;
                                    ret                 = 1;
                                    break;
                                }
                            }
                        } else if (command->v.h == 1) {
                            s32 i;

                            for (i = 0; i < command->u.h; i++) {
                                func_020984c4(data_0211018c, command->x.ids[i]);
                            }
                        } else if (command->v.h == 2) {
                            s32 i;

                            for (i = 0; i < command->u.h; i++) {
                                func_02097c80(data_0211018c, command->x.ids[i], 0);
                            }
                        }
                        break;
                    case 23:
                        func_02097e6c(data_0211018c, command->u.sh, command->v.h);
                        break;
                    case 24:
                        func_02097e94(data_0211018c, command->u.sh, command->v.h);
                        break;
                    case 25:
                        func_020980dc(data_0211018c, command->u.sh);
                        break;
                    case 26:
                        func_020d0424(self->unk_168, command->u.text);
                        self->unk_178        = command->unk_0E;
                        self->unk_160        = 0;
                        self->state          = 4;
                        data_020ff97c.unk_7A = 0;
                        data_020ff97c.unk_7C = 0;
                        break;
                    case 27:
                        self->unk_160        = 4;
                        self->state          = 4;
                        data_020ff97c.unk_7A = 0;
                        data_020ff97c.unk_7C = 0;
                        break;
                    case 28:
                        self->unk_160 = 7;
                        self->state   = 4;
                        break;
                    case 29: {
                        s32 slot = func_02097a80(data_0211018c, command->v.h);

                        if (slot != -1) {
                            func_0209798c(data_0211018c, slot);
                        }
                        break;
                    }
                    case 30:
                        if (func_020979f4(data_0211018c, command->v.h) == 0) {
                            func_02097914(data_0211018c, command->v.h);
                        }
                        break;
                    case 31: {
                        s32 id = command->u.h;

                        if (*self->unk_078 == 0 && id > 0) {
                            void *timer = data_020ffe1c;

                            *self->unk_078 = 1;
                            func_0205d010(timer, id);
                            func_0205d118(timer);
                            func_02009c6c(data_020fdc60, 4);
                        }
                        break;
                    }
                    case 33:
                        func_020981a0(data_0211018c, command->u.h);
                        break;
                    case 36:
                        func_02098728(data_0211018c, *self->unk_164, 1);
                        break;
                    case 37:
                        func_02098670(data_0211018c, command->u.h);
                        break;
                    case 46:
                        func_02098894(data_0211018c, command->u.h, 1);
                        break;
                    case 39:
                        func_02097afc(data_0211018c, command->u.h, command->v.h);
                        break;
                    case 40:
                        if (command->u.s.pose != 0) {
                            func_02098814(data_0211018c);
                        } else {
                            func_02098820(data_0211018c);
                        }
                        break;
                    case 43: {
                        void *window = func_02051fc0(data_020ff87c);

                        func_0205fd58(window, command->u.h);
                        func_020512c8(data_020ff87c, window, 1);
                        break;
                    }
                    case 44:
                        if (func_0205fd70(func_02051fc0(data_020ff87c)) == 0) {
                            self->unk_08C = 0;
                        }
                        break;
                    case 47: {
                        void *timer;
                        s32 slot;

                        func_020984e4(data_0211018c, command->u.sh);
                        timer = data_020ffe1c;
                        if (timer != 0) {
                            func_0205d0f4(timer, 1, command->u.h);
                        }
                        slot = func_0204b9b8(self->table, command->u.sh);
                        if (slot != -1) {
                            func_0204b954(self->table, slot, 3);
                            self->timer = 0x1E;
                        }
                        break;
                    }
                    case 49: {
                        s32 slot = func_02097a80(data_0211018c, command->u.h);

                        if (slot != -1) {
                            func_0209798c(data_0211018c, slot);
                        }
                        func_02097e94(data_0211018c, command->u.sh, 0);
                        break;
                    }
                    case 50: {
                        s16 chapter = self->script->chapter;

                        if (chapter > 0 && chapter < 0x12) {
                            func_02098aac(data_0211018c, chapter, command->u.sh, 1);
                        }
                        break;
                    }
                    case 51:
                        if (command->u.b != 0) {
                            func_02098ba8(data_0211018c);
                        }
                        break;
                    case 52:
                        func_020971d0(data_021046b8, 10, 0);
                        break;
                    case 53:
                        func_020971d0(data_021046b8, 11, 0);
                        break;
                }
                if (self->unk_08E != 0) {
                    if ((command->u.s.pose < 99 && command->u.s.pose >= 0) || command->u.s.pose == -3 ||
                        command->u.s.pose == -2) {
                        if (command->screen != 2) {
                            s8 place;
                            u8 screen;

                            func_02097350(data_021046b8);
                            place  = command->u.s.unk_03;
                            screen = command->screen;
                            if (place != -1 ||
                                ((command->u.s.pose == -3 || command->u.s.pose == -2) && self->unk_0C6[screen] != 1)) {
                                if (func_02051ed0(data_020ff87c, screen) != 0) {
                                    if (self->info->kind == 0x1B && command->screen == 1) {
                                        func_02051f50(data_020ff87c);
                                    }
                                    func_0204d494(data_020ff87c, command->screen, GetPoseText(self, command->screen));
                                }
                            }
                        } else {
                            if (func_02051ed0(data_020ff87c, 0) != 0) {
                                if ((next != 0 && next->u.s.pose < 99 && next->u.s.pose >= 0 && next->u.s.unk_03 != -1) ||
                                    ((next->u.s.pose == -3 || next->u.s.pose == -2) && self->unk_0C6[0] != 1)) {
                                    func_0204d494(data_020ff87c, 0, GetPoseText(self, 0));
                                }
                            }
                            if (func_02051ed0(data_020ff87c, 1) != 0) {
                                if ((command->u.s.pose < 99 && command->u.s.pose >= 0 && command->u.s.unk_03 != -1) ||
                                    ((command->u.s.pose == -3 || command->u.s.pose == -2) && self->unk_0C6[1] != 1)) {
                                    if (self->info->kind == 0x1B) {
                                        func_02051f50(data_020ff87c);
                                    }
                                    func_0204d494(data_020ff87c, 1, GetPoseText(self, 1));
                                }
                            }
                        }
                    } else if (next != 0 && next->op == 5) {
                        if (func_02051ed0(data_020ff87c, next->screen) != 0 && next->u.s.unk_03 != -1) {
                            if (self->info->kind == 0x1B && next->screen == 1) {
                                func_02051f50(data_020ff87c);
                            }
                            func_0204d494(data_020ff87c, next->screen, GetPoseText(self, next->screen));
                        }
                    }
                    self->unk_08E = 0;
                }
                if (self->unk_08C != 0) {
                    if (self->unk_08D == 0) {
                        if (self->info->kind != 0x11 && self->info->kind != 0x18) {
                            func_0203fe98(self, command, next);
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
