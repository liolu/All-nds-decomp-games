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

void func_02063730(Menu *);
s32 func_020635e0(Menu *);
void func_0209c828(Cursor *);
s32 func_0209c900(Cursor *);
s32 func_0209c9ec(Cursor *);
void func_0209cb48(Cursor *, s32);
void func_0209cbdc(Cursor *);
s16 func_0209cc0c(Cursor *);
s16 func_0209cc14(Cursor *);
s16 func_0209cc1c(Cursor *);
s16 func_0209cc24(Cursor *);
void func_0209cc30(Cursor *, s32);
void func_0209cc7c(Cursor *, s32);
void func_0209cc84(Cursor *, Stage *);
s32 func_0205a744(Stage *, s16, s16);
void func_0205a76c(Stage *, s32);
s32 func_0205a774(Stage *, s32);
s32 func_0205a7b0(Stage *, s32);
s32 func_0205a7d4(Stage *, s32);
s32 func_020b52ec(Panel *);
void func_020b4f6c(Panel *);
s32 func_020097b4(void *);
s32 func_0200982c(void *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
void func_0200a038(void *, s32, s32);
void func_02028cb8(void *, s32);
void func_02028d00(void *, s32, s16);
void func_02028dd8(void *, s32, s32);
void func_02028ef4(void *, s32, u16, u16, s16);
void func_020507a0(void *, s16, s16, u16);
s32 func_02050dbc(void *, s32);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
extern Cursor data_020fdd3c;
extern Panel data_020fe218;
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern s32 data_020fdb08;
extern u8 data_020ffcc0[];
extern u8 data_0210c074[];

static inline void UpdateCursor(Menu *self, s32 hit) {
    if (self->demo != 1) {
        if (hit == 2 && func_020b52ec(&data_020fe218) == -1) {
            func_0209cc30(&data_020fdd3c, 3);
        } else if (hit == 1 && func_020b52ec(&data_020fe218) == -1) {
            func_0209cc30(&data_020fdd3c, 4);
        } else if (hit != 0 || func_020b52ec(&data_020fe218) >= 0) {
            func_0209cc30(&data_020fdd3c, 1);
        } else {
            func_0209cc30(&data_020fdd3c, 4);
        }
    }
    if (func_020b52ec(&data_020fe218) != -1) {
        hit = -1;
    }
    self->last = hit;
}

static inline void UpdateTouch(Menu *self, s32 hit) {
    if (self->demo != 1) {
        if (hit == 2 && func_020b52ec(&data_020fe218) == -1) {
            func_0209cc30(&data_020fdd3c, 3);
        } else if (hit == 1 && func_020b52ec(&data_020fe218) == -1) {
            func_0209cc30(&data_020fdd3c, 4);
        } else if (hit != 0) {
            func_0209cc30(&data_020fdd3c, 1);
        } else {
            func_0209cc30(&data_020fdd3c, 4);
        }
    }
    if (func_020b52ec(&data_020fe218) != -1) {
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

void func_02062be4(Menu *self) {
    switch (self->state) {
        case 0:
            func_02063730(self);
            func_0209c828(&data_020fdd3c);
            self->state = 1;
            func_0209cc84(&data_020fdd3c, self->stage);
            break;
        case 1: {
            s16 x;
            s16 y;

            data_020fe218.redraw = 1;
            if (func_0209c900(&data_020fdd3c) == 0) {
                return;
            }
            self->locked = 0;
            self->state  = 2;
            func_0209cc84(&data_020fdd3c, self->stage);
            data_020fe218.redraw = 1;
            func_020635e0(self);
            x = func_0209cc1c(&data_020fdd3c);
            y = func_0209cc24(&data_020fdd3c);
            func_0205a744(self->stage, x, y);
            if (func_020b52ec(&data_020fe218) != -1 || self->mode != 1) {
                return;
            }
            if (func_0200982c(data_020fdc9a) != 0 && func_0205a744(self->stage, x, y) == 1 && self->demo != 1) {
                func_0209cc7c(&data_020fdd3c, 1);
                func_0209cc84(&data_020fdd3c, self->stage);
            }
            break;
        }
        case 2: {
            s16 x;
            s16 y;
            s32 hit;

            func_0209cb48(&data_020fdd3c, 0);
            data_020fe218.redraw = 1;
            if (func_0200982c(data_020fdc9a) == 0 && data_020fdd3c.unk_35 == 0) {
                return;
            }
            self->state  = 3;
            self->locked = 0;
            func_020635e0(self);
            x   = func_020098f8(data_020fdc9a);
            y   = func_02009938(data_020fdc9a);
            hit = func_0205a744(self->stage, x, y);
            if (self->mode != 1) {
                return;
            }
            if (hit != self->last || func_020b52ec(&data_020fe218) != -1) {
                UpdateTouch(self, hit);
            }
            break;
        }
        case 3: {
            s32 active = 1;

            if (self->locked != 0) {
                active = 0;
            }
            if (func_020097b4(data_020fdc9a) == 0) {
                self->locked = 0;
            }
            if (active != 0) {
                data_020fe218.redraw = 1;
                active               = func_020635e0(self);
            }
            if (active != 0) {
                if (func_020b52ec(&data_020fe218) != -1) {
                    active = 1;
                }
            }
            if (active != 0) {
                func_0209cb48(&data_020fdd3c, 1);
                if (func_0209c9ec(&data_020fdd3c) != 0) {
                    s16 x   = func_0209cc0c(&data_020fdd3c);
                    s32 hit = func_0205a744(self->stage, x, func_0209cc14(&data_020fdd3c));

                    func_0205a76c(self->stage, -1);
                    self->choice = hit;
                    if (hit <= 0) {
                        active = 0;
                    }
                    if (HasSound(self, hit) != 0) {
                        func_0200a038(data_020fe0a0, 0, 8);
                    }
                    if (self->mode == 1 && self->demo != 1) {
                        if (hit == 1) {
                            self->unk_1EC = 2;
                        }
                    }
                    if (active != 0) {
                        self->flag = func_0205a7d4(self->stage, hit);
                        if (self->flag >= 0) {
                            self->value = func_0205a7b0(self->stage, self->choice);
                        }
                    }
                    if (active != 0 && self->mode == 1 && self->demo != 1) {
                        self->pending = 1;
                        func_02028cb8(self->script, 0xFFFE);
                        func_02028d00(self->script, 0, self->base + self->choice);
                        self->result = 3;
                        active       = 0;
                        self->state  = 0;
                    }
                    if (active != 0) {
                        if (self->demo == 1) {
                            self->result = 3;
                            self->state  = 11;
                            func_0209cbdc(&data_020fdd3c);
                            func_020b4f6c(&data_020fe218);
                        } else if (func_0205a774(self->stage, hit) != 0) {
                            self->result = 2;
                            self->state  = 0;
                            func_0209cbdc(&data_020fdd3c);
                            func_020b4f6c(&data_020fe218);
                        } else if (self->handler != 0) {
                            self->handler->Prepare();
                            self->handler->Select(self->choice);
                        } else {
                            s32 value;

                            self->result = 3;
                            self->state  = 0;
                            func_02028cb8(self->script, 0xFFFE);
                            value = func_0205a7b0(self->stage, self->choice);
                            func_02028dd8(self->script, 11, 0);
                            func_02028ef4(self->script, 0, self->unk_162, self->unk_164, value);
                        }
                        active = 0;
                    }
                    if (self->state != 3) {
                        func_0209cc7c(&data_020fdd3c, 0);
                        func_0209cc84(&data_020fdd3c, 0);
                    }
                } else {
                    s16 y;
                    s16 x;
                    s32 hit;

                    x   = func_020098f8(data_020fdc9a);
                    y   = func_02009938(data_020fdc9a);
                    hit = func_0205a744(self->stage, x, y);

                    if (func_020b52ec(&data_020fe218) == -1) {
                        if (func_020097b4(data_020fdc9a) != 0) {
                            if (hit != 0) {
                                s32 frame = self->stage->frame;

                                func_0205a76c(self->stage, hit);
                                if (frame != hit) {
                                    func_0200a038(data_020fe0a0, 1, 8);
                                }
                            } else {
                                if (self->mode != 1 && self->demo != 1) {
                                    func_0209cc30(&data_020fdd3c, 1);
                                }
                                func_0205a76c(self->stage, -1);
                            }
                        } else if (data_020fdb08 != 0) {
                            s32 frame = self->stage->frame;

                            if (self->mode != 1 || frame == 3) {
                                if (frame != -1) {
                                    func_0209cc30(&data_020fdd3c, 5);
                                }
                            }
                        }
                    }
                    if (self->mode == 1 && func_020097b4(data_020fdc9a) != 0) {
                        if (hit != self->last || func_020b52ec(&data_020fe218) != -1) {
                            UpdateCursor(self, hit);
                        }
                        if (func_0200982c(data_020fdc9a) != 0 && func_0205a744(self->stage, x, y) == 1 && self->demo != 1) {
                            func_0209cc7c(&data_020fdd3c, 1);
                            func_0209cc84(&data_020fdd3c, self->stage);
                        }
                    }
                }
            }
            if (active == 0 && self->mode != 1) {
                func_0209cc30(&data_020fdd3c, 1);
            }
            break;
        }
        case 4:
            func_020507a0(data_020ffcc0, 0, -0x10, 10);
            if (self->mode == 1) {
                func_020507a0(data_020ffcc0, 1, -0x10, 10);
            }
            self->state = 5;
            func_020b4f6c(&data_020fe218);
            break;
        case 5:
            if (func_02050dbc(data_020ffcc0, 0) != 0) {
                self->result = 4;
            }
            break;
        case 6:
            func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 10, 0);
            self->state = 7;
            break;
        case 7:
            if (func_02082270(data_0210c074, 0) == 0) {
                return;
            }
            if (func_02082270(data_0210c074, 1) == 0) {
                return;
            }
            if (self->demo == 1) {
                self->state = 0;
                return;
            }
            self->state = 2;
            func_0209cc84(&data_020fdd3c, self->stage);
            func_02063730(self);
            break;
        case 8:
            if (self->pending != 0) {
                if (self->handler != 0) {
                    self->handler->Prepare();
                    if (self->handler->Select(self->choice) == 0) {
                        func_02063730(self);
                    }
                }
            } else {
                self->state = 2;
                func_0209cc84(&data_020fdd3c, self->stage);
                func_02063730(self);
            }
            self->pending = 0;
            break;
    }
}
}
