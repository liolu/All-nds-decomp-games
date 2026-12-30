#include "m2c.h"

typedef struct {
    s16 a, b, c, d;
} Key;
typedef struct {
    u16 kind;
    u16 unk_02;
    u16 unk_04;
    u16 count;
} Room;
typedef struct {
    u8 unk_00[0x10];
} Message;
typedef struct {
    u8 unk_000[8];
    s16 state;
    u8 unk_00A[2];
    s16 *people;
    u8 unk_010[4];
    s16 result;
    u8 unk_016[2];
    s32 line;
    s32 mode;
    u8 unk_020[8];
    s32 unk_028;
    u8 unk_02C[0xC];
    s16 id;
    u8 unk_03A[0x2A];
    s16 kind;
    s16 topic;
    s16 item;
    u8 unk_06A[2];
    s16 shown;
    u8 unk_06E[2];
    s16 delay;
    u8 unk_072[4];
    s16 sound;
    u8 unk_078[0x14];
    u8 unk_08C;
    u8 unk_08D[7];
    u8 done;
    u8 cancel;
    u8 unk_096;
    u8 unk_097;
    u16 unk_098;
    u16 unk_09A;
    u8 unk_09C[2];
    s16 unk_09E;
    u8 unk_0A0[0x20];
    s16 *flag;
    s16 cursor;
    u8 unk_0C6[0x2E];
    s32 icon;
    u8 unk_0F8[0x28];
    void *itemMenu;
    void *topicMenu;
    void *unk_128;
    void *script;
    u8 unk_130[8];
    u16 *place;
    Room *room;
    Message *messages;
} Task;
typedef struct {
    u8 unk_00[0x80];
    u8 active;
} Config;

void func_0208f6d0(void *, s16, s32);
void func_02028dc8(void *, u16, s32, s32);
void func_02028d50(void *, s16);
void func_02099c34(void *, u16);
s32 func_02029b2c(void *, s32, s32, s32);
void func_02028d38(void *, s16);
s32 func_0204d8d8(void *, s32, s32, s32, s32, s32, s32, s32);
s8 *func_02098cd0(void *, s32);
void func_0204dd90(void *, s32, void *);
void func_02028cc4(void *, s32, u16);
void func_0204c138(void *);
void func_02052898(void *);
void func_0205286c(void *, s32);
u16 func_02029ff4(void *, u16, u16, s32);
void func_02028ce0(void *, u16, s32, u16, s32);
void func_02028de4(void *, u16 *, u16 *, u16 *, u16 *);
void func_020507a0(void *, s32, s32, s32);
s32 func_02098c64(void *);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_020407dc(Task *, Message *, Message *);
void func_02028fdc(void *, s16, s16, s16, s16);
void func_0208f618(void *, s32, s32);
void func_02005f20(void *, s32);
void func_02006500(void *, s32);
s32 func_020b66d8(void *);
void func_0204cb90(void *, void *, s32, s32);
void func_02005f54(void *);
s32 func_02082270(void *, s32);
extern s32 data_02107bac[];
extern s32 data_021105f8[];
extern s32 data_020ffcc0[];
extern s32 data_02104afc[];
extern s8 data_020f3dbc[];
extern s32 data_0210c074[];
extern Config data_02107afc;
extern s32 data_020fddd4[];
extern s32 data_020fde48[];
extern s32 data_02100ddc[];
extern s32 data_02100f28[];

static inline void ShowNames(void) {
    s8 *first  = func_02098cd0(data_02104afc, 0);
    s8 *second = func_02098cd0(data_02104afc, 1);

    func_0204dd90(data_020ffcc0, 0, first);
    func_0204dd90(data_020ffcc0, 1, second);
}

static inline void Key_Set(s16 *key, s16 a, s16 b, s16 c, s16 d) {
    key[0] = a;
    key[1] = b;
    key[2] = c;
    key[3] = d;
}

s32 func_0203d490(Task *self) {
    s32 ret;

    self->result = 1;
    ret          = 0;
    if (self->icon >= 0) {
        func_0208f6d0(data_02107bac, self->icon, self->id);
        self->icon = -1;
    }
    switch (self->mode) {
        case 0x6F:
            ret = 2;
            if (self->item != -1) {
                if (self->kind == 0) {
                    if (self->shown != -1) {
                        if (self->topic != -1 && self->topic != 0) {
                            func_02028dc8(self->script, self->topic, 1, 0);
                            func_02028d50(self->script, self->item);
                        } else {
                            func_02028d50(self->script, self->item);
                        }
                    } else {
                        func_02099c34(data_021105f8, self->item);
                        self->shown = 0;
                        if (func_02029b2c(self->script, self->topic, self->people[0], self->item) == 0) {
                            func_02028d38(self->script, self->item);
                        }
                    }
                    func_0204d8d8(data_020ffcc0, 1, self->people[1], 2, 0, 0, 0, 1);
                    func_0204d8d8(data_020ffcc0, 0, self->people[0], 2, 0, 0, 0, 1);
                    ShowNames();
                } else if (self->kind == 1) {
                    func_02028cc4(self->script, 2, self->item);
                } else if (self->kind == 2) {
                    func_02028cc4(self->script, 5, self->item);
                    func_0204c138(self->topicMenu);
                    if (self->room->kind == 0x1B) {
                        func_02052898(data_020ffcc0);
                    }
                } else if (self->kind == 3) {
                    func_02028cc4(self->script, 0x16, self->item);
                    func_0204c138(self->itemMenu);
                } else if (self->kind == 4) {
                    func_02028cc4(self->script, 0x11, self->item);
                    func_0204c138(self->itemMenu);
                }
            } else if (self->sound != -1) {
                self->result = 1;
                ret          = 0;
                func_0204dd90(data_020ffcc0, 1, data_020f3dbc);
                func_0205286c(data_020ffcc0, self->sound);
                self->unk_028 = 1;
                self->sound   = -1;
                func_0204d8d8(data_020ffcc0, 0, self->people[0], 2, 0, 0, 0, 1);
                func_0204dd90(data_020ffcc0, 0, func_02098cd0(data_02104afc, 0));
            } else {
                if (self->topic > 0) {
                    func_02028ce0(self->script, self->topic, 4, func_02029ff4(self->script, self->people[0], self->topic, 4),
                                  0);
                } else {
                    u16 a;
                    u16 b;
                    u16 c;
                    u16 d;

                    func_02028de4(self->script, &a, &b, &c, &d);
                    func_02028cc4(self->script, 4, func_02029ff4(self->script, self->people[0], b, 4));
                }
                func_0204d8d8(data_020ffcc0, 1, self->people[1], 2, 0, 0, 0, 1);
                func_0204d8d8(data_020ffcc0, 0, self->people[0], 2, 0, 0, 0, 1);
                ShowNames();
            }
            break;
        case 0x13:
            func_020507a0(data_020ffcc0, 0, 0, 0x1E);
            func_020507a0(data_020ffcc0, 1, 0, 0x1E);
            if (func_02098c64(data_02104afc) != 0) {
                func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 0xA, 0);
            }
            break;
        case 0x14:
            if (func_02098c64(data_02104afc) != 0) {
                func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 0xA, 0);
            }
            break;
        case 0x15: {
            s32 line;
            Message *current;
            Message *next;

            func_0208f6d0(data_02107bac, 0xE, 0);
            line    = self->line;
            next    = 0;
            current = &self->messages[line - 1];
            if (line < self->room->count) {
                next = &self->messages[line];
            }
            if (next != 0) {
                func_020407dc(self, current, next);
            }
            break;
        }
        case 0x10:
            if (self->delay > 0) {
                Key key;

                Key_Set((s16 *) &key, self->place[0], self->room->kind, self->room->unk_02, self->line);
                func_02028fdc(self->script, self->place[0], self->room->kind, self->room->unk_02, self->line);
                data_02107afc.active = 1;
                func_02028ce0(self->script, self->unk_098, 6, self->unk_09A, 0);
                ret = 2;
            }
            if (self->done != 0 || self->delay > 0 || self->cancel != 0) {
                self->unk_096 = 0;
                self->unk_09E = 0;
                if (self->cancel == 0) {
                    *self->flag = 1;
                }
                self->delay = 0;
                func_0208f618(data_02107bac, self->cursor, 0);
                func_0208f6d0(data_02107bac, self->cursor, 0);
            }
            break;
        default:
            if (self->room->kind == 0xF) {
                switch (self->state) {
                    case 0:
                        func_02005f20(data_020fddd4, 1);
                        func_02006500(data_020fde48, 0);
                        func_0204cb90(data_020ffcc0, data_02100f28, func_020b66d8(data_02100ddc), 0);
                        func_02005f54(data_020fddd4);
                        func_02082010(data_0210c074, 1, 0x3F, 3, -16.0f, 1, 0);
                        func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 0xA, 0);
                        func_020507a0(data_020ffcc0, 0, 0, 0xA);
                        func_020507a0(data_020ffcc0, 1, 0, 0xA);
                        self->state++;
                        self->unk_08C = 0;
                        self->result  = 2;
                        break;
                    case 1:
                        if (func_02082270(data_0210c074, 0) != 0) {
                            ret          = 0;
                            self->state  = 0;
                            self->result = 1;
                        } else {
                            self->unk_08C = 0;
                            self->result  = 2;
                        }
                        break;
                }
            }
            break;
    }
    return ret;
}
