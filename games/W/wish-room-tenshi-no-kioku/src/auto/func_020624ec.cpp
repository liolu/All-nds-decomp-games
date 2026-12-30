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

void func_0206301c(Menu *);
s32 func_02062ecc(Menu *);
void func_0209ad84(Cursor *);
s32 func_0209ae5c(Cursor *);
s32 func_0209af48(Cursor *);
void func_0209b0a4(Cursor *, s32);
void func_0209b138(Cursor *);
s16 func_0209b168(Cursor *);
s16 func_0209b170(Cursor *);
s16 func_0209b178(Cursor *);
s16 func_0209b180(Cursor *);
void func_0209b18c(Cursor *, s32);
void func_0209b1d8(Cursor *, s32);
void func_0209b1e0(Cursor *, Stage *);
s32 func_0205a26c(Stage *, s16, s16);
void func_0205a294(Stage *, s32);
s32 func_0205a29c(Stage *, s32);
s32 func_0205a2d8(Stage *, s32);
s32 func_0205a2fc(Stage *, s32);
s32 func_020b3e8c(Panel *);
void func_020b3b0c(Panel *);
s32 func_020097c4(void *);
s32 func_0200983c(void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_0200a048(void *, s32, s32);
void func_02028320(void *, s32);
void func_02028368(void *, s32, s16);
void func_02028440(void *, s32, s32);
void func_0202855c(void *, s32, u16, u16, s16);
void func_020502d8(void *, s16, s16, u16);
s32 func_020508f4(void *, s32);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
extern Cursor data_020fddfc;
extern Panel data_020fe2d4;
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];
extern s32 data_020fdbdc;
extern u8 data_020ffd7c[];
extern u8 data_0210bc88[];

static inline void UpdateCursor(Menu *self, s32 hit) {
    if (self->demo != 1) {
        if (hit == 2 && func_020b3e8c(&data_020fe2d4) == -1) {
            func_0209b18c(&data_020fddfc, 3);
        } else if (hit == 1 && func_020b3e8c(&data_020fe2d4) == -1) {
            func_0209b18c(&data_020fddfc, 4);
        } else if (hit != 0) {
            func_0209b18c(&data_020fddfc, 1);
        } else {
            func_0209b18c(&data_020fddfc, 4);
        }
    }
    if (func_020b3e8c(&data_020fe2d4) != -1) {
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

void func_020624ec(Menu *self) {
    switch (self->state) {
        case 0:
            func_0206301c(self);
            func_0209ad84(&data_020fddfc);
            self->state = 1;
            func_0209b1e0(&data_020fddfc, self->stage);
            break;
        case 1: {
            s16 x;
            s16 y;

            if (func_0209ae5c(&data_020fddfc) == 0) {
                return;
            }
            self->locked = 0;
            self->state  = 2;
            func_0209b1e0(&data_020fddfc, self->stage);
            data_020fe2d4.redraw = 1;
            func_02062ecc(self);
            x = func_0209b178(&data_020fddfc);
            y = func_0209b180(&data_020fddfc);
            func_0205a26c(self->stage, x, y);
            if (func_020b3e8c(&data_020fe2d4) != -1 || self->mode != 1) {
                return;
            }
            if (func_0200983c(data_020fdd5a) != 0 && func_0205a26c(self->stage, x, y) == 1 && self->demo != 1) {
                func_0209b1d8(&data_020fddfc, 1);
                func_0209b1e0(&data_020fddfc, self->stage);
            }
            break;
        }
        case 2: {
            s16 x;
            s16 y;
            s32 hit;

            func_0209b0a4(&data_020fddfc, 0);
            if (func_0200983c(data_020fdd5a) == 0 && data_020fddfc.unk_35 == 0) {
                return;
            }
            self->state          = 3;
            self->locked         = 0;
            data_020fe2d4.redraw = 1;
            func_02062ecc(self);
            x   = func_02009908(data_020fdd5a);
            y   = func_02009948(data_020fdd5a);
            hit = func_0205a26c(self->stage, x, y);
            if (self->mode != 1) {
                return;
            }
            if (hit != self->last || func_020b3e8c(&data_020fe2d4) != -1) {
                UpdateCursor(self, hit);
            }
            break;
        }
        case 3: {
            s32 active = 1;

            if (self->locked != 0) {
                active = 0;
            }
            if (func_020097c4(data_020fdd5a) == 0) {
                self->locked = 0;
            }
            if (active != 0) {
                data_020fe2d4.redraw = 1;
                active               = func_02062ecc(self);
            }
            if (active != 0) {
                if (func_020b3e8c(&data_020fe2d4) != -1) {
                    active = 1;
                }
            }
            if (active != 0) {
                func_0209b0a4(&data_020fddfc, 1);
                if (func_0209af48(&data_020fddfc) != 0) {
                    s16 x   = func_0209b168(&data_020fddfc);
                    s32 hit = func_0205a26c(self->stage, x, func_0209b170(&data_020fddfc));

                    func_0205a294(self->stage, -1);
                    self->choice = hit;
                    if (hit <= 0) {
                        active = 0;
                    }
                    if (HasSound(self, hit) != 0) {
                        func_0200a048(data_020fe160, 0, 8);
                    }
                    if (self->mode == 1 && self->demo != 1) {
                        if (hit == 1) {
                            self->unk_1EC = 2;
                        }
                    }
                    if (active != 0) {
                        self->flag = func_0205a2fc(self->stage, hit);
                        if (self->flag >= 0) {
                            self->value = func_0205a2d8(self->stage, self->choice);
                        }
                    }
                    if (active != 0 && self->mode == 1 && self->demo != 1) {
                        self->pending = 1;
                        func_02028320(self->script, 0xFFFE);
                        func_02028368(self->script, 0, self->base + self->choice);
                        self->result = 3;
                        active       = 0;
                        self->state  = 0;
                    }
                    if (active != 0) {
                        if (self->demo == 1) {
                            self->result = 3;
                            self->state  = 11;
                            func_0209b138(&data_020fddfc);
                            func_020b3b0c(&data_020fe2d4);
                        } else if (func_0205a29c(self->stage, hit) != 0) {
                            self->result = 2;
                            self->state  = 0;
                            func_0209b138(&data_020fddfc);
                            func_020b3b0c(&data_020fe2d4);
                        } else if (self->handler != 0) {
                            self->handler->Prepare();
                            self->handler->Select(self->choice);
                        } else {
                            s32 value;

                            self->result = 3;
                            self->state  = 0;
                            func_02028320(self->script, 0xFFFE);
                            value = func_0205a2d8(self->stage, self->choice);
                            func_02028440(self->script, 11, 0);
                            func_0202855c(self->script, 0, self->unk_162, self->unk_164, value);
                        }
                        active = 0;
                    }
                    if (self->state != 3) {
                        func_0209b1d8(&data_020fddfc, 0);
                        func_0209b1e0(&data_020fddfc, 0);
                    }
                } else {
                    s16 y;
                    s16 x;
                    s32 hit;

                    x   = func_02009908(data_020fdd5a);
                    y   = func_02009948(data_020fdd5a);
                    hit = func_0205a26c(self->stage, x, y);

                    if (func_020b3e8c(&data_020fe2d4) == -1) {
                        if (func_020097c4(data_020fdd5a) != 0) {
                            if (hit != 0) {
                                s32 frame = self->stage->frame;

                                func_0205a294(self->stage, hit);
                                if (frame != hit) {
                                    func_0200a048(data_020fe160, 1, 8);
                                }
                            } else {
                                if (self->mode != 1 && self->demo != 1) {
                                    func_0209b18c(&data_020fddfc, 1);
                                }
                                func_0205a294(self->stage, -1);
                            }
                        } else if (data_020fdbdc != 0) {
                            s32 frame = self->stage->frame;

                            if (self->mode != 1 || frame == 3) {
                                if (frame != -1) {
                                    func_0209b18c(&data_020fddfc, 5);
                                }
                            }
                        }
                    }
                    if (self->mode == 1 && func_020097c4(data_020fdd5a) != 0) {
                        if (hit != self->last || func_020b3e8c(&data_020fe2d4) != -1) {
                            UpdateCursor(self, hit);
                        }
                        if (func_0200983c(data_020fdd5a) != 0 && func_0205a26c(self->stage, x, y) == 1 && self->demo != 1) {
                            func_0209b1d8(&data_020fddfc, 1);
                            func_0209b1e0(&data_020fddfc, self->stage);
                        }
                    }
                }
            }
            if (active == 0 && self->mode != 1) {
                func_0209b18c(&data_020fddfc, 1);
            }
            break;
        }
        case 4:
            func_020502d8(data_020ffd7c, 0, -0x10, 10);
            if (self->mode == 1) {
                func_020502d8(data_020ffd7c, 1, -0x10, 10);
            }
            self->state = 5;
            func_020b3b0c(&data_020fe2d4);
            break;
        case 5:
            if (func_020508f4(data_020ffd7c, 0) != 0) {
                self->result = 4;
            }
            break;
        case 6:
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 10, 0);
            self->state = 7;
            break;
        case 7:
            if (func_020819a0(data_0210bc88, 0) == 0) {
                return;
            }
            if (func_020819a0(data_0210bc88, 1) == 0) {
                return;
            }
            if (self->demo == 1) {
                self->state = 0;
                return;
            }
            self->state = 2;
            func_0209b1e0(&data_020fddfc, self->stage);
            func_0206301c(self);
            break;
        case 8:
            if (self->pending != 0) {
                if (self->handler != 0) {
                    self->handler->Prepare();
                    if (self->handler->Select(self->choice) == 0) {
                        func_0206301c(self);
                    }
                }
            } else {
                self->state = 2;
                func_0209b1e0(&data_020fddfc, self->stage);
                func_0206301c(self);
            }
            self->pending = 0;
            break;
    }
}
}
