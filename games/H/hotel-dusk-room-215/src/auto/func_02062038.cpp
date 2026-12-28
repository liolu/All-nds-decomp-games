#include "m2c.h"

extern "C" {

class Handler {
public:
    virtual void Func00();
    virtual void Func04();
    virtual s32 Select(s32 choice);
    virtual void Prepare();
};

typedef struct Stage {
    u8 pad_000[0x564];
    s32 frame;
} Stage;

typedef struct Menu {
    u8 pad_000[0x12C];
    Handler *handler;
    void *script;
    Stage *stage;
    s32 result;
    s32 state;
    s32 choice;
    s32 last;
    u8 pad_148[2];
    s16 pending;
    u8 pad_14C[0x16];
    u16 unk_162;
    u16 unk_164;
    s16 base;
    u8 pad_168[2];
    s16 mode;
    s16 demo;
    s16 flag;
    u8 pad_170[4];
    s16 value;
    u8 pad_176[0x76];
    s16 unk_1EC;
    u8 pad_1EE[6];
    u8 locked;
} Menu;

typedef struct Cursor {
    u8 pad_00[0x35];
    u8 unk_35;
} Cursor;

typedef struct Panel {
    u8 pad_000[0x1D8];
    u8 redraw;
} Panel;

void func_02062b68(Menu *);
s32 func_02062a18(Menu *);
void func_0209ad7c(Cursor *);
s32 func_0209ae54(Cursor *);
s32 func_0209af40(Cursor *);
void func_0209b09c(Cursor *, s32);
void func_0209b130(Cursor *);
s16 func_0209b160(Cursor *);
s16 func_0209b168(Cursor *);
s16 func_0209b170(Cursor *);
s16 func_0209b178(Cursor *);
void func_0209b184(Cursor *, s32);
void func_0209b1d0(Cursor *, s32);
void func_0209b1d8(Cursor *, Stage *);
s32 func_02059dec(Stage *, s16, s16);
void func_02059e14(Stage *, s32);
s32 func_02059e1c(Stage *, s32);
s32 func_02059e58(Stage *, s32);
s32 func_02059e7c(Stage *, s32);
s32 func_020b3b60(Panel *);
void func_020b37e0(Panel *);
s32 func_020097dc(void *);
s32 func_02009854(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_0200a060(void *, s32, s32);
void func_02028240(void *, s32);
void func_02028288(void *, s32, s16);
void func_02028360(void *, s32, s32);
void func_0202847c(void *, s32, u16, u16, s16);
void func_0204fe58(void *, s16, s16, u16);
s32 func_02050474(void *, s32);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02081550(void *, s32);
extern Cursor data_020fd8fc;
extern Panel data_020fddd4;
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern s32 data_020fd6c8;
extern u8 data_020ff87c[];
extern u8 data_0210bc08[];

static inline void UpdateCursor(Menu *self, s32 hit) {
    if (self->demo != 1) {
        if (hit == 2 && func_020b3b60(&data_020fddd4) == -1) {
            func_0209b184(&data_020fd8fc, 3);
        } else if (hit == 1 && func_020b3b60(&data_020fddd4) == -1) {
            func_0209b184(&data_020fd8fc, 4);
        } else if (hit != 0) {
            func_0209b184(&data_020fd8fc, 1);
        } else {
            func_0209b184(&data_020fd8fc, 4);
        }
    }
    if (func_020b3b60(&data_020fddd4) != -1) {
        hit = 0;
    }
    self->last = hit;
}

static inline s32 HasSound(Menu *self, s32 hit) {
    s32 sound = 1;

    if (self->mode == 1 && hit == 1) {
        sound = 0;
    }
    return sound;
}

void func_02062038(Menu *self) {
    switch (self->state) {
        case 0:
            func_02062b68(self);
            func_0209ad7c(&data_020fd8fc);
            self->state = 1;
            func_0209b1d8(&data_020fd8fc, self->stage);
            break;
        case 1: {
            s16 x;
            s16 y;

            if (func_0209ae54(&data_020fd8fc) == 0) {
                return;
            }
            self->locked = 0;
            self->state  = 2;
            func_0209b1d8(&data_020fd8fc, self->stage);
            data_020fddd4.redraw = 1;
            func_02062a18(self);
            x = func_0209b170(&data_020fd8fc);
            y = func_0209b178(&data_020fd8fc);
            func_02059dec(self->stage, x, y);
            if (func_020b3b60(&data_020fddd4) != -1 || self->mode != 1) {
                return;
            }
            if (func_02009854(data_020fd85a) != 0 && func_02059dec(self->stage, x, y) == 1 && self->demo != 1) {
                func_0209b1d0(&data_020fd8fc, 1);
                func_0209b1d8(&data_020fd8fc, self->stage);
            }
            break;
        }
        case 2: {
            s16 x;
            s16 y;
            s32 hit;

            func_0209b09c(&data_020fd8fc, 0);
            if (func_02009854(data_020fd85a) == 0 && data_020fd8fc.unk_35 == 0) {
                return;
            }
            self->state          = 3;
            self->locked         = 0;
            data_020fddd4.redraw = 1;
            func_02062a18(self);
            x   = func_02009920(data_020fd85a);
            y   = func_02009960(data_020fd85a);
            hit = func_02059dec(self->stage, x, y);
            if (self->mode != 1) {
                return;
            }
            if (hit != self->last || func_020b3b60(&data_020fddd4) != -1) {
                UpdateCursor(self, hit);
            }
            break;
        }
        case 3: {
            s32 active = 1;

            if (self->locked != 0) {
                active = 0;
            }
            if (func_020097dc(data_020fd85a) == 0) {
                self->locked = 0;
            }
            if (active != 0) {
                data_020fddd4.redraw = 1;
                active               = func_02062a18(self);
            }
            if (active != 0) {
                if (func_020b3b60(&data_020fddd4) != -1) {
                    active = 1;
                }
            }
            if (active != 0) {
                func_0209b09c(&data_020fd8fc, 1);
                if (func_0209af40(&data_020fd8fc) != 0) {
                    s16 x   = func_0209b160(&data_020fd8fc);
                    s32 hit = func_02059dec(self->stage, x, func_0209b168(&data_020fd8fc));

                    func_02059e14(self->stage, -1);
                    self->choice = hit;
                    if (hit <= 0) {
                        active = 0;
                    }
                    if (HasSound(self, hit) != 0) {
                        func_0200a060(data_020fdc60, 0, 8);
                    }
                    if (self->mode == 1 && self->demo != 1) {
                        if (hit == 1) {
                            self->unk_1EC = 2;
                        }
                    }
                    if (active != 0) {
                        self->flag = func_02059e7c(self->stage, hit);
                        if (self->flag >= 0) {
                            self->value = func_02059e58(self->stage, self->choice);
                        }
                    }
                    if (active != 0 && self->mode == 1 && self->demo != 1) {
                        self->pending = 1;
                        func_02028240(self->script, 0xFFFE);
                        func_02028288(self->script, 0, self->base + self->choice);
                        self->result = 3;
                        active       = 0;
                        self->state  = 0;
                    }
                    if (active != 0) {
                        if (self->demo == 1) {
                            self->result = 3;
                            self->state  = 11;
                            func_0209b130(&data_020fd8fc);
                            func_020b37e0(&data_020fddd4);
                        } else if (func_02059e1c(self->stage, hit) != 0) {
                            self->result = 2;
                            self->state  = 0;
                            func_0209b130(&data_020fd8fc);
                            func_020b37e0(&data_020fddd4);
                        } else if (self->handler != 0) {
                            self->handler->Prepare();
                            self->handler->Select(self->choice);
                        } else {
                            s32 value;

                            self->result = 3;
                            self->state  = 0;
                            func_02028240(self->script, 0xFFFE);
                            value = func_02059e58(self->stage, self->choice);
                            func_02028360(self->script, 11, 0);
                            func_0202847c(self->script, 0, self->unk_162, self->unk_164, value);
                        }
                        active = 0;
                    }
                    if (self->state != 3) {
                        func_0209b1d0(&data_020fd8fc, 0);
                        func_0209b1d8(&data_020fd8fc, 0);
                    }
                } else {
                    s16 y;
                    s16 x;
                    s32 hit;

                    x   = func_02009920(data_020fd85a);
                    y   = func_02009960(data_020fd85a);
                    hit = func_02059dec(self->stage, x, y);

                    if (func_020b3b60(&data_020fddd4) == -1) {
                        if (func_020097dc(data_020fd85a) != 0) {
                            if (hit != 0) {
                                s32 frame = self->stage->frame;

                                func_02059e14(self->stage, hit);
                                if (frame != hit) {
                                    func_0200a060(data_020fdc60, 1, 8);
                                }
                            } else {
                                if (self->mode != 1 && self->demo != 1) {
                                    func_0209b184(&data_020fd8fc, 1);
                                }
                                func_02059e14(self->stage, -1);
                            }
                        } else if (data_020fd6c8 != 0) {
                            s32 frame = self->stage->frame;

                            if (self->mode != 1 || frame == 3) {
                                if (frame != -1) {
                                    func_0209b184(&data_020fd8fc, 5);
                                }
                            }
                        }
                    }
                    if (self->mode == 1 && func_020097dc(data_020fd85a) != 0) {
                        if (hit != self->last || func_020b3b60(&data_020fddd4) != -1) {
                            UpdateCursor(self, hit);
                        }
                        if (func_02009854(data_020fd85a) != 0 && func_02059dec(self->stage, x, y) == 1 && self->demo != 1) {
                            func_0209b1d0(&data_020fd8fc, 1);
                            func_0209b1d8(&data_020fd8fc, self->stage);
                        }
                    }
                }
            }
            if (active == 0 && self->mode != 1) {
                func_0209b184(&data_020fd8fc, 1);
            }
            break;
        }
        case 4:
            func_0204fe58(data_020ff87c, 0, -0x10, 10);
            if (self->mode == 1) {
                func_0204fe58(data_020ff87c, 1, -0x10, 10);
            }
            self->state = 5;
            func_020b37e0(&data_020fddd4);
            break;
        case 5:
            if (func_02050474(data_020ff87c, 0) != 0) {
                self->result = 4;
            }
            break;
        case 6:
            func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 10, 0);
            self->state = 7;
            break;
        case 7:
            if (func_02081550(data_0210bc08, 0) == 0) {
                return;
            }
            if (func_02081550(data_0210bc08, 1) == 0) {
                return;
            }
            if (self->demo == 1) {
                self->state = 0;
                return;
            }
            self->state = 2;
            func_0209b1d8(&data_020fd8fc, self->stage);
            func_02062b68(self);
            break;
        case 8:
            if (self->pending != 0) {
                if (self->handler != 0) {
                    self->handler->Prepare();
                    if (self->handler->Select(self->choice) == 0) {
                        func_02062b68(self);
                    }
                }
            } else {
                self->state = 2;
                func_0209b1d8(&data_020fd8fc, self->stage);
                func_02062b68(self);
            }
            self->pending = 0;
            break;
    }
}
}
