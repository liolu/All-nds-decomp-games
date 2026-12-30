#include "m2c.h"

typedef struct {
    u8 unk_00[0xC];
    s32 screen;
    u8 unk_10[0xC];
    s32 kind;
} Choice;
typedef struct {
    s32 unk_000;
    s16 swapped;
    u8 unk_006[2];
    s32 state;
    u8 unk_00C[0xA];
    s16 plain;
    u8 unk_018[6];
    s16 colored[3];
    s16 sides[2];
    s8 names[2][0x100];
    s8 *current[2];
    s8 rows[2][0x50];
    s32 widgets[2];
    s32 wait;
    u8 unk_2DC[2];
    u8 split;
    u8 finished[2];
    u8 unk_2E1[3];
    Choice *choice;
    u8 unk_2E8[4];
    s16 timer;
    u8 unk_2EE[0xC];
    s16 id;
    u8 fast;
    u8 slow;
    s16 tick;
    u8 unk_300[2];
    s16 moved;
    u8 unk_304[4];
    u8 upper[2];
    u8 unk_30A[0xC];
    u8 pressed;
} Obj;
typedef struct {
    u8 unk_0000[0x17A];
    s16 active[2];
    u8 unk_017E[0xF9C];
    u8 talking;
} Stage;
typedef struct {
    u8 unk_00[0x7A];
    s16 active[2];
} Sides;
typedef struct {
    u8 unk_00[0x84];
    u8 enabled;
} Config;

s32 func_020095d0(void *, s32);
s32 func_02009870(void *);
s32 func_020096d0(void *);
s32 func_02009884(void *, void *);
s32 func_02098d00(void *);
s32 func_02072d1c(s8);
void func_0204e39c(void *, s32, f32, f32);
f32 func_02052c5c(void *, s16);
s8 *func_020d2898(const s8 *, const s8 *);
void func_0208bbfc(void *, s32, s32);
void func_020d23c0(s8 *, const s8 *, ...);
s32 func_020d40f0(const s8 *);
void func_02044cfc(Obj *, u8, s32);
void func_0200ae5c(s8 *, s32 *, s32 *);
void func_0200aee0(s8 *, s32 *);
void func_0200a0f4(void *, s16, s16);
void func_0200a3b8(void *, s16, s32, s16);
void func_02009d00(void *, s16);
void func_02009e1c(void *, s32);
void func_02045858(Obj *, s32);
void func_0208bbf0(void *, u8, u16, s16);
void func_0208fa5c(void *, s16, s32);
extern u16 data_02100d20[];
extern u16 data_02100d3a[];
extern Config data_0210ab98;
extern s32 data_020f6074[];
extern s32 data_02107b98[];
extern Stage data_02102d5c;
extern Sides data_02102e5c;
extern const s8 data_020f6108[];
extern const s8 data_020f610c[];
extern const s8 data_020f6114[];
extern s32 data_02105024[];
extern s32 data_02101140[];
extern s32 data_0210ac48[];

static inline void Finish(Obj *self) {
    self->state = 2;
    func_0208fa5c(data_0210ac48, self->choice->kind, self->id);
    self->finished[0] = 0;
    self->finished[1] = 0;
    self->timer       = 0;
}

s32 func_020442e0(Obj *self) {
    s32 hit   = 0;
    s32 steps = 1;
    s32 n;
    s32 i;
    u8 *talking;

    if (func_020095d0(data_02100d20, 0) != 0) {
        hit = 1;
    }
    if (func_020095d0(data_02100d20, 3) != 0) {
        hit = 1;
    }
    if (func_020095d0(data_02100d20, 2) != 0) {
        hit = 1;
    }
    if (func_020095d0(data_02100d20, 1) != 0) {
        hit = 1;
    }
    if (func_020095d0(data_02100d20, 9) != 0) {
        hit = 1;
    }
    if (func_020095d0(data_02100d20, 4) != 0) {
        hit = 1;
    }
    if (func_02009870(data_02100d3a) != 0) {
        hit = 1;
    }
    self->pressed = hit;
    if (func_020096d0(data_02100d20) != 0 ||
        (data_0210ab98.enabled != 0 && func_02009884(data_02100d3a, data_020f6074) != 0 && hit != 0)) {
        self->wait = 0;
    }
    if (hit != 0) {
        self->wait = 0;
    }
    if (self->fast != 0) {
        steps = 3;
    }
    if (self->slow != 0 || (hit != 0 && data_0210ab98.enabled == 0)) {
        self->tick++;
        self->tick %= 2;
        if (self->tick != 0) {
            return 0;
        }
    }
    talking = &data_02102d5c.talking;
    for (n = 0; n < steps; n++) {
        if (self->wait == 0) {
            for (i = self->split != 0 ? 1 : 0; i >= 0; i--) {
                s16 screen = func_02098d00(data_02107b98) != 0 && self->plain == 0 ? i : i == 0 ? 1 : 0;

                if (self->finished[i] == 0) {
                    s32 valid = 0;
                    u8 c      = *self->current[i];
                    u16 key;

                    self->current[i]++;

                    if (c & 0x80) {
                        key   = c << 8;
                        valid = 1;
                    } else if (c != '%') {
                        valid = 1;
                        if (self->upper[i] == 0) {
                            key = c << 8;
                        } else {
                            u16 letter = func_02072d1c(c);

                            key = letter << 8;
                        }
                    } else {
                        s8 *text = self->current[i];

                        switch (text[0]) {
                            case 'c': {
                                s16 color;
                                s16 side;
                                s16 other;

                                if (self->split != 0) {
                                    color = text[1] - '0';
                                    side  = func_02098d00(data_02107b98) != 0 ? i : i == 0 ? 1 : 0;
                                } else {
                                    color = text[1] - '0';
                                    side  = self->choice->screen;
                                }
                                other = func_02098d00(data_02107b98) != 0 ? (side == 0 ? 1 : 0) : side;
                                if (*talking != 0 && self->moved == 0) {
                                    if (color == 2) {
                                        func_0204e39c(&data_02102d5c, other, -0.65f, 0.05f);
                                        self->moved++;
                                    } else if (func_02052c5c(&data_02102d5c, other) == -0.65f && n == 0) {
                                        if (func_020d2898(self->current[i] + 1, data_020f6108) == 0) {
                                            func_0204e39c(&data_02102d5c, other, 0.0f, 0.05f);
                                        }
                                    }
                                }
                                self->colored[side] = 1;
                                func_0208bbfc(data_02105024, (u8) side, color);
                                self->current[i] += 2;
                                break;
                            }
                            case 'w': {
                                s8 digits[16];
                                s16 value;
                                s32 side;
                                s32 other;

                                func_020d23c0(digits, data_020f6108, text[1]);
                                value = func_020d40f0(digits);
                                side  = self->split != 0 ? (i == 0 ? 1 : 0) : self->choice->screen;
                                self->current[i] += 2;
                                if (self->split != 0) {
                                    if (i == 1) {
                                        data_02102e5c.active[0] = 0;
                                        data_02102e5c.active[1] = 0;
                                    }
                                } else {
                                    data_02102d5c.active[self->sides[side] == 0 ? 1 : 0] = 0;
                                }
                                other = self->swapped != 0 ? (self->sides[side] == 0 ? 1 : 0) : self->sides[side];
                                if (value == 0) {
                                    data_02102d5c.active[other] = 1;
                                } else {
                                    data_02102d5c.active[other] = 0;
                                }
                                break;
                            }
                            case 'p':
                                self->current[i] += 8;
                                break;
                            case 'n':
                                self->current[i] += 2;
                                break;
                            case 'd': {
                                s8 digits[16];
                                s32 side;

                                func_020d23c0(digits, data_020f6108, text[1]);
                                side              = self->split != 0 ? (i == 0 ? 1 : 0) : self->choice->screen;
                                self->sides[side] = func_020d40f0(digits);
                                self->current[i] += 2;
                                break;
                            }
                            case 'b':
                                self->current[i] += 6;
                                break;
                            case 'e': {
                                s8 digits[16];
                                s16 value;
                                s32 side;

                                func_020d23c0(digits, data_020f610c, text[1], text[2]);
                                value = func_020d40f0(digits);
                                if (self->split != 0) {
                                    side = i == 0 ? 1 : 0;
                                } else {
                                    side = func_02098d00(data_02107b98) != 0 ? (self->choice->screen == 0 ? 1 : 0)
                                                                             : self->choice->screen;
                                }
                                func_02044cfc(self, side, value);
                                self->current[i] += 3;
                                break;
                            }
                            case 's': {
                                s8 name[16];
                                s32 archive;
                                s32 sound;
                                s32 k;

                                for (k = 0; k < 6; k++) {
                                    name[k] = text[k + 1];
                                }
                                name[6] = 0;
                                archive = 0;
                                sound   = -1;
                                func_0200ae5c(name, &sound, &archive);
                                if (text[7] == '0') {
                                    func_0200a0f4(data_02101140, sound, archive);
                                } else {
                                    func_0200a3b8(data_02101140, sound, 1, archive);
                                }
                                self->current[i] += 8;
                                break;
                            }
                            case 'm': {
                                s8 name[16];

                                if (text[1] == '0') {
                                    s32 sequence;

                                    func_020d23c0(name, data_020f6114, text[2], text[3]);
                                    sequence = 0;
                                    func_0200aee0(name, &sequence);
                                    func_02009d00(data_02101140, sequence);
                                } else if (text[1] == '1') {
                                    func_020d23c0(name, data_020f610c, text[2], text[3]);
                                    func_02009e1c(data_02101140, 0x14);
                                }
                                self->current[i] += 4;
                                break;
                            }
                            case '!':
                            case '?':
                                self->current[i] += 1;
                                break;
                            case '+':
                                self->upper[i] = self->upper[i] == 0 ? 1 : 0;
                                self->current[i] += 1;
                                break;
                            default:
                                key   = '%' << 8;
                                valid = 1;
                                break;
                        }
                    }
                    if (valid != 0) {
                        func_02045858(self, key);
                        if (self->slow != 0 && (u8) (key >> 8) == '\n') {
                            self->slow = 0;
                        }
                        if (self->split != 0) {
                            func_0208bbf0(data_02105024, screen, self->widgets[i], key);
                        } else {
                            func_0208bbf0(data_02105024, self->choice->screen, self->widgets[i], key);
                        }
                    }
                    if (*self->current[i] == 0) {
                        self->finished[i] = 1;
                    }
                }
            }
            if (self->split != 0) {
                if (self->finished[0] != 0 && self->finished[1] != 0) {
                    Finish(self);
                    break;
                }
            } else if (self->finished[0] != 0) {
                Finish(self);
                break;
            }
        }
        self->wait++;
        self->wait %= hit != 0 ? 2 : 3;
    }
    return 0;
}
