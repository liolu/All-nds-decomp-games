/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Ent {
    u8 unk_00[0x40];
    s32 x;
    s32 y;
    u8 unk_48[0x17];
    u8 flags;
};

struct Screen {
    u8 unk_000[4];
    u16 tiles[0x400];
    u8 unk_804[4];
    u8 dirty;
    u8 unk_809[0x17];
    s32 scroll;
};

struct Effect {
    u8 unk_00[0x22];
    u8 blink;
};

struct Battle {
    u8 unk_00[0x14];
    Screen *screen;
    Screen *screen2;
    u8 unk_1C[0x30];
    Effect *effect;
};

struct Slot {
    void *obj;
    u8 unk_04[0x14];
};

struct Self {
    u8 unk_00[0x18];
    s32 mode;
    s32 action;
    s32 next;
    u16 state;
    u8 unk_26[6];
    u8 wait;
    u8 unk_2D;
    u8 unk_2E[0x148 - 0x2E];
    s16 unk_148;
    s16 unk_14A;
    s16 pos;
    s16 target;
    s16 step;
    u8 unk_152[0x17C - 0x152];
    void *unk_17C;
    void *unk_180;
    Ent *unk_184;
    Ent *unk_188;
    Ent *unk_18C;
    Ent *unk_190;
    Ent *unk_194[2];
    u8 unk_19C[0x9E8 - 0x19C];
    u16 unk_9E8;
    u8 unk_9EA[9];
    u8 blinkTime;
    u8 blinking;
    u8 blinkOn;
    u8 unk_9F6[2];
    Slot slots[4];
    u8 unk_A58;
    u8 unk_A59;
    u8 unk_A5A;
};

static inline void Ent_SetPos(Ent *ent, s16 x, s16 y) {
    ent->flags &= ~4;
    ent->x = x << 12;
    ent->y = y << 12;
}

extern "C" {
extern Battle *data_020bd660;
void func_ov002_020e7758(Self *self, s32 a, s32 b, s32 c);
void func_02007120(u32 value, void *dst, u32 size);
void func_ov002_020e02d0(void *p, s16 x, s16 y);
void func_ov002_020e6394(Self *self);
void func_ov002_020e5f7c(Self *self);
void func_ov002_020e6114(Self *self, s32 a);
s32 func_ov002_020e62d8(Self *self);
void func_ov002_020e69c0(Self *self);
s32 func_ov002_020e6e0c(Self *self);
s32 func_ov002_020e4e20(Self *self);
s32 func_ov002_020e4ef8(Self *self);
s32 func_ov002_020e5324(Self *self);
s32 func_ov002_020e55d4(Self *self);
s32 func_ov002_020e56dc(Self *self);
s32 func_ov002_020e5cfc(Self *self);

static inline void Screen_Clear(Screen *screen) {
    func_02007120(0, screen->tiles, 0x800);
    screen->dirty = 1;
}

static inline void ShowPlanes() {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1700;
}

static inline void DrawAll(Self *self) {
    func_ov002_020e6394(self);
    if (self->unk_A59 == 1 && self->unk_2D == 1) {
        func_ov002_020e5f7c(self);
    } else {
        func_ov002_020e6114(self, 0);
    }
    if (self->mode == 1) {
        func_ov002_020e62d8(self);
    }
}

static inline void SetBlink(Self *self, u8 on) {
    s32 shift;

    self->blinkOn = on;
    shift         = self->blinkOn == 1 ? 2 : 0;
    Ent_SetPos(self->unk_18C, shift + 0x100, shift + 0xC0);
    Ent_SetPos(self->unk_190, 0x100, 0xC0);
}

static inline u8 CountSlots(Self *self) {
    u8 count = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (self->slots[i].obj != 0) {
            count++;
        }
    }
    return count;
}

/* Runs one frame of the battle gauge panel: current action, then the blinking mark. */
void func_ov002_020e3cd8(Self *self) {
    s32 i;
    s32 done;
    s32 result;
    Battle *const *battle;
    if (CountSlots(self) != 0) {
        func_ov002_020e6e0c(self);
        return;
    }
    battle                    = &data_020bd660;
    result                    = 0;
    (*battle)->screen->scroll = self->pos;
    if (self->wait == 0) {
        switch (self->action) {
            case 0:
                self->next = 9;
                result     = 1;
                break;
            case 8:
                result = func_ov002_020e4e20(self);
                break;
            case 10:
                DrawAll(self);
                result = 1;
                break;
            case 13:
                result = 1;
                break;
            case 1:
                result = func_ov002_020e4ef8(self);
                break;
            case 2:
                result = func_ov002_020e5324(self);
                break;
            case 7:
                result = func_ov002_020e55d4(self);
                break;
            case 5:
                result = func_ov002_020e56dc(self);
                break;
            case 6:
                result = func_ov002_020e5cfc(self);
                break;
            case 11:
                switch (self->state) {
                    case 0:
                        self->pos    = -6;
                        self->target = -0x40;
                        self->step   = 4;
                        ShowPlanes();
                        self->state = 1;
                        break;
                    case 1:
                        done = 0;
                        if (self->pos > self->target) {
                            self->pos -= self->step;
                            if (self->pos <= self->target) {
                                self->pos = self->target;
                                done      = 1;
                            }
                        } else if (self->pos < self->target) {
                            self->pos += self->step;
                            if (self->pos >= self->target) {
                                self->pos = self->target;
                                done      = 1;
                            }
                        }

                        {
                            if (self->unk_17C != 0) {
                                func_ov002_020e02d0(self->unk_17C, 0x44, 0xB5 - self->pos);
                            }
                            if (self->unk_180 != 0) {
                                func_ov002_020e02d0(self->unk_180, self->unk_148, self->unk_14A - self->pos);
                            }
                            if (self->unk_184 != 0) {
                                Ent_SetPos(self->unk_184, 0x30, 0x94 - self->pos);
                            }
                            if (self->unk_188 != 0) {
                                Ent_SetPos(self->unk_188, 0x30, 0x94 - self->pos);
                            }
                            if (self->unk_A59 != 0) {
                                for (i = 0; i < 2; i++) {
                                    Ent *ent = self->unk_194[i];
                                    s16 x    = self->unk_A5A + 0x30;
                                    s16 y    = 0x94 - self->pos;
                                    Ent_SetPos(ent, x, y);
                                }
                            }
                        }
                        if (done == 1) {
                            self->state = 0x63;
                        }
                        break;
                    case 0x63:
                        self->action = 9;
                        result       = 1;
                        break;
                }
                DrawAll(self);
                break;
            case 12:
                ShowPlanes();
                func_ov002_020e7758(self, 0, 1, 1);
                self->pos = 0;
                {
                    if (self->unk_17C != 0) {
                        func_ov002_020e02d0(self->unk_17C, 0x44, 0xB5 - self->pos);
                    }
                    if (self->unk_180 != 0) {
                        func_ov002_020e02d0(self->unk_180, self->unk_148, self->unk_14A - self->pos);
                    }
                    if (self->unk_184 != 0) {
                        Ent_SetPos(self->unk_184, 0x30, 0x94 - self->pos);
                    }
                    if (self->unk_188 != 0) {
                        Ent_SetPos(self->unk_188, 0x30, 0x94 - self->pos);
                    }
                    if (self->unk_A59 != 0) {
                        for (i = 0; i < 2; i++) {
                            Ent *ent = self->unk_194[i];
                            s16 x    = self->unk_A5A + 0x30;
                            s16 y    = 0x94 - self->pos;
                            Ent_SetPos(ent, x, y);
                        }
                    }
                }
                Screen_Clear((*battle)->screen);
                Screen_Clear((*battle)->screen2);
                self->action = 9;
                result       = 1;
                break;
            case 14:
                switch (self->state) {
                    case 0:
                        self->pos = 0;
                        {
                            if (self->unk_17C != 0) {
                                func_ov002_020e02d0(self->unk_17C, 0x44, 0xB5 - self->pos);
                            }
                            if (self->unk_180 != 0) {
                                func_ov002_020e02d0(self->unk_180, self->unk_148, self->unk_14A - self->pos);
                            }
                            if (self->unk_184 != 0) {
                                Ent_SetPos(self->unk_184, 0x30, 0x94 - self->pos);
                            }
                            if (self->unk_188 != 0) {
                                Ent_SetPos(self->unk_188, 0x30, 0x94 - self->pos);
                            }
                            if (self->unk_A59 != 0) {
                                for (i = 0; i < 2; i++) {
                                    Ent *ent = self->unk_194[i];
                                    s16 x    = self->unk_A5A + 0x30;
                                    s16 y    = 0x94 - self->pos;
                                    Ent_SetPos(ent, x, y);
                                }
                            }
                        }
                        ShowPlanes();
                        self->state = 0x63;
                    case 0x63:
                        self->action = 9;
                        result       = 1;
                        break;
                }
                DrawAll(self);
                break;
            case 15:
                switch (self->state) {
                    case 0:
                        Screen_Clear((*battle)->screen);
                        Screen_Clear((*battle)->screen2);
                        ShowPlanes();
                        func_ov002_020e7758(self, 0, 1, 1);
                        self->pos = -6;
                        {
                            if (self->unk_17C != 0) {
                                func_ov002_020e02d0(self->unk_17C, 0x44, 0xB5 - self->pos);
                            }
                            if (self->unk_180 != 0) {
                                func_ov002_020e02d0(self->unk_180, self->unk_148, self->unk_14A - self->pos);
                            }
                            if (self->unk_184 != 0) {
                                Ent_SetPos(self->unk_184, 0x30, 0x94 - self->pos);
                            }
                            if (self->unk_188 != 0) {
                                Ent_SetPos(self->unk_188, 0x30, 0x94 - self->pos);
                            }
                            if (self->unk_A59 != 0) {
                                for (i = 0; i < 2; i++) {
                                    Ent *ent = self->unk_194[i];
                                    s16 x    = self->unk_A5A + 0x30;
                                    s16 y    = 0x94 - self->pos;
                                    Ent_SetPos(ent, x, y);
                                }
                            }
                        }
                        func_ov002_020e7758(self, 0, 0, 1);
                        self->unk_A59 = 0;
                        self->state   = 0x63;
                        break;
                    case 0x63:
                        result = 1;
                        break;
                }
                break;
            default:
                result = 1;
                break;
        }
    } else {
        self->wait--;
    }
    if (self->unk_9E8 == 0) {
        func_ov002_020e69c0(self);
    }
    if (result == 1 && self->next != 0x10) {
        self->action = self->next;
        self->state  = 0;
        self->next   = 0x10;
    }
    if (self->blinking != 0) {
        if ((*battle)->effect->blink == 1) {
            if (self->blinkOn == 0) {
                SetBlink(self, 1);
            }
            self->blinkTime = 10;
        } else if (--self->blinkTime == 0) {
            SetBlink(self, 0);
        }
    }
}
}
