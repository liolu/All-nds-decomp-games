#include "m2c.h"

typedef struct {
    u8 type;
    u8 side;
    s8 pose;
    s8 frame;
    u8 unk_04[2];
    u8 still;
    s8 speed;
    s8 unk_08;
    u8 unk_09;
    u16 text;
} Message;
typedef struct {
    u8 unk_000[8];
    s16 state;
    s16 step;
    u8 unk_00C[6];
    s16 side;
    u8 unk_014[4];
    s32 line;
    s32 mode;
    u8 unk_020[0x18];
    s16 id;
    u8 unk_03A[0x4A];
    s8 **texts;
    u8 unk_088[4];
    u8 unk_08C;
    u8 unk_08D;
    u8 unk_08E;
    u8 unk_08F[5];
    u8 done;
    u8 unk_095[0x2B];
    s16 *flag;
    u8 unk_0C4[8];
    s16 swap;
    u8 unk_0CE[0xA];
    s8 **names;
    s32 text;
    s32 lines;
    s32 screen;
    u8 unk_0E8[0xC];
    s32 icon;
    u8 unk_0F8;
    u8 unk_0F9;
    u8 unk_0FA[0x32];
    void *script;
    u8 unk_130[0xC];
    u16 *room;
    u8 unk_140[0x2A8];
    u8 skip;
    u8 unk_3E9[0x1B];
    s32 unk_404;
    s32 unk_408;
} Task;
typedef struct {
    u8 unk_000[0x448];
    s32 view;
    s32 movie;
} Stage;

s32 func_020d0084(const s8 *, const s8 *, u32);
u8 func_02029668(void *);
void func_02029670(void *);
s32 func_02040d4c(Task *, Message *, Message *);
s32 func_0204e2d8(void *, s32);
s32 func_0204e324(void *, s32);
s32 func_02098d00(void *);
void func_0204dc44(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0204e3e4(void *, s32, s32);
void func_0208f394(void *, s32, s32, s32, s32);
s16 func_0205091c(void *, s32);
s16 func_0205092c(void *, s32);
void func_0204e2a4(void *, s32, s32);
extern const s8 data_020f5f94[];
extern const s8 data_020f5f98[];
extern Stage data_02102d5c;
extern s32 data_02107b98[];
extern s32 data_0210ac48[];
extern s16 data_020f5678[];

static inline void NextLine(Task *self) {
    self->state = 0;
    self->step  = 0;
    self->line++;
    self->unk_08E = 0;
}

static inline void SetPose(s32 side, Message *message) {
    func_0204dc44(&data_02102d5c, side, message->pose, message->frame, 0, 0, message->speed, 0);
}

static inline void Animate(s32 side, Message *message) {
    if (message->still == 0) {
        if (message->pose == -3 || message->pose == -2) {
            func_0204e3e4(&data_02102d5c, side, 4);
        } else {
            func_0204e3e4(&data_02102d5c, side, 3);
        }
    }
}

s32 func_020400cc(Task *self, Message *message, Message *next) {
    s32 ret = 0;

    switch (self->state) {
        case 0:
            if (self->step == 0) {
                s8 *text;

                self->unk_08C = 0;

                self->unk_08E = 1;
                self->step    = 1;
                text          = self->texts[message->text];
                if (func_020d0084(text, data_020f5f94, 2) == 0) {
                    if (func_02029668(self->script) != 0) {
                        NextLine(self);
                        self->skip = 1;
                    }
                } else if (func_020d0084(text, data_020f5f98, 2) == 0) {
                    if (func_02029668(self->script) != 0) {
                        NextLine(self);
                    }
                } else if (func_02029668(self->script) != 0) {
                    if (*self->flag != 0 && self->done == 0) {
                        NextLine(self);
                        if (next != 0) {
                            func_02040d4c(self, message, next);
                        }
                    } else if (self->done != 0) {
                        self->skip = 1;
                    } else {
                        *self->flag = 1;
                        NextLine(self);
                        if (next != 0) {
                            func_02040d4c(self, message, next);
                        }
                    }
                    if (self->skip != 0) {
                        self->done = 0;
                        self->skip = 0;
                        func_02029670(self->script);
                    }
                }
                if (*self->room == 0x10 || *self->room == 0xF || *self->room == 0x14 || *self->room == 0x19 ||
                    *self->room == 0x1E || *self->room == 0x1F) {
                    self->unk_08E = 0;
                }
            } else {
                self->unk_08C = 0;
                if (message->side != 2) {
                    if (func_0204e2d8(&data_02102d5c, message->side) != 0 ||
                        func_0204e324(&data_02102d5c, message->side) == 0) {
                        self->state = 1;
                        self->step  = 0;
                    }
                } else if ((func_0204e2d8(&data_02102d5c, 0) != 0 || func_0204e324(&data_02102d5c, 0) == 0) &&
                           (func_0204e2d8(&data_02102d5c, 1) != 0 || func_0204e324(&data_02102d5c, 1) == 0)) {
                    self->state = 1;
                    self->step  = 0;
                }
            }
            break;
        case 1: {
            self->names  = self->texts;
            self->text   = message->text;
            self->lines  = 3;
            self->screen = message->side;
            if (message->side != 2) {
                if (func_02098d00(data_02107b98) != 0 && data_02102d5c.view == 0 && data_02102d5c.movie == 0 &&
                    *self->room != 0x19 &&
                    (*self->room != 0x10 || ((self->unk_408 != 0 || self->unk_404 != 0) && *self->room == 0x10))) {
                    self->screen = message->side == 0 ? 1 : 0;
                } else {
                    self->screen = message->side;
                }
            } else {
                self->screen = message->side;
                if (func_02098d00(data_02107b98) != 0 && (data_02102d5c.view != 0 || data_02102d5c.movie != 0 ||
                                                          (self->unk_408 == 0 && self->unk_404 == 0 && *self->room == 0x10))) {
                    self->swap = 1;
                }
            }
            self->unk_0F8 = message->unk_08 != 0 ? 1 : 0;
            self->unk_0F9 = message->unk_09;
            if (message->side != 2) {
                s32 side;

                if (func_02098d00(data_02107b98) != 0) {
                    if (*self->room != 0x19 &&
                        (*self->room != 0x10 || ((self->unk_408 != 0 || self->unk_404 != 0) && *self->room == 0x10))) {
                        side = message->side;
                    } else {
                        side = message->side == 0 ? 1 : 0;
                    }
                } else {
                    side = message->side;
                }
                SetPose(side, message);
                if (message->still == 0) {
                    if (message->pose == -3 || message->pose == -2) {
                        func_0204e3e4(&data_02102d5c, message->side, 4);
                    } else {
                        func_0204e3e4(&data_02102d5c, message->side, 3);
                    }
                }
            } else {
                SetPose(1, message);
                SetPose(0, next);
                Animate(1, message);
                Animate(0, next);
            }
            if (*self->room == 0x11 || *self->room == 0x18) {
                func_0204e3e4(&data_02102d5c, 1, 4);
                func_0204e3e4(&data_02102d5c, 0, 4);
            }
            self->side = message->side;
            func_0208f394(data_0210ac48, 0xD, self->id, 0, 0);
            if (data_020f5678[0] != func_0205091c(&data_02102d5c, 1) || data_020f5678[1] != func_0205092c(&data_02102d5c, 1)) {
                func_0204e2a4(&data_02102d5c, 1, 0x1000);
            }
            self->icon = 0xD;
            self->mode = 0x10;
            ret        = 1;
            if (next != 0) {
                func_02040d4c(self, message, next);
            }
            self->state = 0;
            self->step  = 0;
            break;
        }
    }
    return ret;
}
