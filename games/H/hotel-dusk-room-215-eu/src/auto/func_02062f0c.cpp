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

void func_02063a58(Menu *);
s32 func_02063908(Menu *);
void func_0209c8c0(Cursor *);
s32 func_0209c998(Cursor *);
s32 func_0209ca84(Cursor *);
void func_0209cbe0(Cursor *, s32);
void func_0209cc74(Cursor *);
s16 func_0209cca4(Cursor *);
s16 func_0209ccac(Cursor *);
s16 func_0209ccb4(Cursor *);
s16 func_0209ccbc(Cursor *);
void func_0209ccc8(Cursor *, s32);
void func_0209cd14(Cursor *, s32);
void func_0209cd1c(Cursor *, Stage *);
s32 func_0205aaa0(Stage *, s16, s16);
void func_0205aac8(Stage *, s32);
s32 func_0205aad0(Stage *, s32);
s32 func_0205ab0c(Stage *, s32);
s32 func_0205ab30(Stage *, s32);
s32 func_020b5b3c(Panel *);
void func_020b57bc(Panel *);
s32 func_02009870(void *);
s32 func_020098e8(void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
void func_0200a0f4(void *, s32, s32);
void func_020292dc(void *, s32);
void func_02029324(void *, s32, s16);
void func_020293fc(void *, s32, s32);
void func_02029518(void *, s32, u16, u16, s16);
void func_02050b04(void *, s16, s16, u16);
s32 func_02051120(void *, s32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64(void *, s32);
extern Cursor data_02100ddc;
extern Panel data_021012b4;
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern s32 data_02100ba8;
extern u8 data_02102d5c[];
extern u8 data_0210f110[];

static inline void UpdateCursor(Menu *self, s32 hit) {
    if (self->demo != 1) {
        if (hit == 2 && func_020b5b3c(&data_021012b4) == -1) {
            func_0209ccc8(&data_02100ddc, 3);
        } else if (hit == 1 && func_020b5b3c(&data_021012b4) == -1) {
            func_0209ccc8(&data_02100ddc, 4);
        } else if (hit != 0 || func_020b5b3c(&data_021012b4) >= 0) {
            func_0209ccc8(&data_02100ddc, 1);
        } else {
            func_0209ccc8(&data_02100ddc, 4);
        }
    }
    if (func_020b5b3c(&data_021012b4) != -1) {
        hit = -1;
    }
    self->last = hit;
}

static inline void UpdateTouch(Menu *self, s32 hit) {
    if (self->demo != 1) {
        if (hit == 2 && func_020b5b3c(&data_021012b4) == -1) {
            func_0209ccc8(&data_02100ddc, 3);
        } else if (hit == 1 && func_020b5b3c(&data_021012b4) == -1) {
            func_0209ccc8(&data_02100ddc, 4);
        } else if (hit != 0) {
            func_0209ccc8(&data_02100ddc, 1);
        } else {
            func_0209ccc8(&data_02100ddc, 4);
        }
    }
    if (func_020b5b3c(&data_021012b4) != -1) {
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

void func_02062f0c(Menu *self) {
    switch (self->state) {
        case 0:
            func_02063a58(self);
            func_0209c8c0(&data_02100ddc);
            self->state = 1;
            func_0209cd1c(&data_02100ddc, self->stage);
            break;
        case 1: {
            s16 x;
            s16 y;

            data_021012b4.redraw = 1;
            if (func_0209c998(&data_02100ddc) == 0) {
                return;
            }
            self->locked = 0;
            self->state  = 2;
            func_0209cd1c(&data_02100ddc, self->stage);
            data_021012b4.redraw = 1;
            func_02063908(self);
            x = func_0209ccb4(&data_02100ddc);
            y = func_0209ccbc(&data_02100ddc);
            func_0205aaa0(self->stage, x, y);
            if (func_020b5b3c(&data_021012b4) != -1 || self->mode != 1) {
                return;
            }
            if (func_020098e8(data_02100d3a) != 0 && func_0205aaa0(self->stage, x, y) == 1 && self->demo != 1) {
                func_0209cd14(&data_02100ddc, 1);
                func_0209cd1c(&data_02100ddc, self->stage);
            }
            break;
        }
        case 2: {
            s16 x;
            s16 y;
            s32 hit;

            func_0209cbe0(&data_02100ddc, 0);
            data_021012b4.redraw = 1;
            if (func_020098e8(data_02100d3a) == 0 && data_02100ddc.unk_35 == 0) {
                return;
            }
            self->state  = 3;
            self->locked = 0;
            func_02063908(self);
            x   = func_020099b4(data_02100d3a);
            y   = func_020099f4(data_02100d3a);
            hit = func_0205aaa0(self->stage, x, y);
            if (self->mode != 1) {
                return;
            }
            if (hit != self->last || func_020b5b3c(&data_021012b4) != -1) {
                UpdateTouch(self, hit);
            }
            break;
        }
        case 3: {
            s32 active = 1;

            if (self->locked != 0) {
                active = 0;
            }
            if (func_02009870(data_02100d3a) == 0) {
                self->locked = 0;
            }
            if (active != 0) {
                data_021012b4.redraw = 1;
                active               = func_02063908(self);
            }
            if (active != 0) {
                if (func_020b5b3c(&data_021012b4) != -1) {
                    active = 1;
                }
            }
            if (active != 0) {
                func_0209cbe0(&data_02100ddc, 1);
                if (func_0209ca84(&data_02100ddc) != 0) {
                    s16 x   = func_0209cca4(&data_02100ddc);
                    s32 hit = func_0205aaa0(self->stage, x, func_0209ccac(&data_02100ddc));

                    func_0205aac8(self->stage, -1);
                    self->choice = hit;
                    if (hit <= 0) {
                        active = 0;
                    }
                    if (HasSound(self, hit) != 0) {
                        func_0200a0f4(data_02101140, 0, 8);
                    }
                    if (self->mode == 1 && self->demo != 1) {
                        if (hit == 1) {
                            self->unk_1EC = 2;
                        }
                    }
                    if (active != 0) {
                        self->flag = func_0205ab30(self->stage, hit);
                        if (self->flag >= 0) {
                            self->value = func_0205ab0c(self->stage, self->choice);
                        }
                    }
                    if (active != 0 && self->mode == 1 && self->demo != 1) {
                        self->pending = 1;
                        func_020292dc(self->script, 0xFFFE);
                        func_02029324(self->script, 0, self->base + self->choice);
                        self->result = 3;
                        active       = 0;
                        self->state  = 0;
                    }
                    if (active != 0) {
                        if (self->demo == 1) {
                            self->result = 3;
                            self->state  = 11;
                            func_0209cc74(&data_02100ddc);
                            func_020b57bc(&data_021012b4);
                        } else if (func_0205aad0(self->stage, hit) != 0) {
                            self->result = 2;
                            self->state  = 0;
                            func_0209cc74(&data_02100ddc);
                            func_020b57bc(&data_021012b4);
                        } else if (self->handler != 0) {
                            self->handler->Prepare();
                            self->handler->Select(self->choice);
                        } else {
                            s32 value;

                            self->result = 3;
                            self->state  = 0;
                            func_020292dc(self->script, 0xFFFE);
                            value = func_0205ab0c(self->stage, self->choice);
                            func_020293fc(self->script, 11, 0);
                            func_02029518(self->script, 0, self->unk_162, self->unk_164, value);
                        }
                        active = 0;
                    }
                    if (self->state != 3) {
                        func_0209cd14(&data_02100ddc, 0);
                        func_0209cd1c(&data_02100ddc, 0);
                    }
                } else {
                    s16 y;
                    s16 x;
                    s32 hit;

                    x   = func_020099b4(data_02100d3a);
                    y   = func_020099f4(data_02100d3a);
                    hit = func_0205aaa0(self->stage, x, y);

                    if (func_020b5b3c(&data_021012b4) == -1) {
                        if (func_02009870(data_02100d3a) != 0) {
                            if (hit != 0) {
                                s32 frame = self->stage->frame;

                                func_0205aac8(self->stage, hit);
                                if (frame != hit) {
                                    func_0200a0f4(data_02101140, 1, 8);
                                }
                            } else {
                                if (self->mode != 1 && self->demo != 1) {
                                    func_0209ccc8(&data_02100ddc, 1);
                                }
                                func_0205aac8(self->stage, -1);
                            }
                        } else if (data_02100ba8 != 0) {
                            s32 frame = self->stage->frame;

                            if (self->mode != 1 || frame == 3) {
                                if (frame != -1) {
                                    func_0209ccc8(&data_02100ddc, 5);
                                }
                            }
                        }
                    }
                    if (self->mode == 1 && func_02009870(data_02100d3a) != 0) {
                        if (hit != self->last || func_020b5b3c(&data_021012b4) != -1) {
                            UpdateCursor(self, hit);
                        }
                        if (func_020098e8(data_02100d3a) != 0 && func_0205aaa0(self->stage, x, y) == 1 && self->demo != 1) {
                            func_0209cd14(&data_02100ddc, 1);
                            func_0209cd1c(&data_02100ddc, self->stage);
                        }
                    }
                }
            }
            if (active == 0 && self->mode != 1) {
                func_0209ccc8(&data_02100ddc, 1);
            }
            break;
        }
        case 4:
            func_02050b04(data_02102d5c, 0, -0x10, 10);
            if (self->mode == 1) {
                func_02050b04(data_02102d5c, 1, -0x10, 10);
            }
            self->state = 5;
            func_020b57bc(&data_021012b4);
            break;
        case 5:
            if (func_02051120(data_02102d5c, 0) != 0) {
                self->result = 4;
            }
            break;
        case 6:
            func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 10, 0);
            self->state = 7;
            break;
        case 7:
            if (func_02082d64(data_0210f110, 0) == 0) {
                return;
            }
            if (func_02082d64(data_0210f110, 1) == 0) {
                return;
            }
            if (self->demo == 1) {
                self->state = 0;
                return;
            }
            self->state = 2;
            func_0209cd1c(&data_02100ddc, self->stage);
            func_02063a58(self);
            break;
        case 8:
            if (self->pending != 0) {
                if (self->handler != 0) {
                    self->handler->Prepare();
                    if (self->handler->Select(self->choice) == 0) {
                        func_02063a58(self);
                    }
                }
            } else {
                self->state = 2;
                func_0209cd1c(&data_02100ddc, self->stage);
                func_02063a58(self);
            }
            self->pending = 0;
            break;
    }
}
}
