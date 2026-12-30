#include "m2c.h"

typedef struct {
    s8 unk_000[4];
    s16 state;
    s16 step;
    s8 unk_008[0x15C];
    s16 fromSave;
    s16 unk_166;
    s16 timer;
    u8 unk_16A;
    u8 unk_16B;
    u8 unk_16C;
    u8 unk_16D;
    u8 unk_16E;
    u8 unk_16F;
    u8 unk_170;
    u8 unk_171;
    s16 titleCount;
    s16 fadeA;
    s16 fadeB;
    s16 fadeC;
    s16 firstCount;
    s16 secondCount;
    s8 unk_17E[0x1C];
    s16 firstLength;
    s16 secondLength;
    s8 unk_19E[8];
    s16 page;
} Obj;

typedef struct {
    s8 unk_00[0x50];
    s8 *flags;
} Save;

void func_020065bc(void *, s32);
void func_020079d8(void *);
s32 func_020095e8(void *, s32);
s32 func_02009870(void *);
void func_02019834(Obj *);
s32 func_0201b07c(Save *);
void func_0201b134(Save *);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64(void *, s32);
s32 func_020844a4(void *, s32);
s32 func_02084d10(void *, s32, s16, s32, s32);
void func_02099fe0(void *, s16);
void func_0209a000(void *, s16);
void func_0209a310(void *, s32);
extern u8 data_02100d20[];
extern u8 data_02100d3a[];
extern Save data_02100e20;
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u8 data_02113694[];
extern s32 data_020edea0[];
extern s32 data_02100bbc;

static inline s16 ShortCount(void) {
    s16 count;

    switch (data_02100bbc) {
        case 3:
        case 5:
            count = 1;
            break;
        case 6:
            count = 1;
            break;
        default:
            count = 3;
            break;
    }
    return count;
}

static inline s16 FirstCount(void) {
    s16 count;

    switch (data_02100bbc) {
        case 3:
        case 5:
        case 6:
            count = 1;
            break;
        default:
            count = 3;
            break;
    }
    return count;
}

static inline s16 LongCount(const Obj *self) {
    s16 count;

    switch (data_02100bbc) {
        case 3:
        case 5:
        case 6:
            count = self->secondLength + 1;
            break;
        default:
            count = self->secondLength + 4;
            break;
    }
    return count;
}

s32 func_02018508(Obj *self) {
    s32 ret = 0;
    s32 i;

    switch (self->state) {
        case 0:
            func_020079d8(data_02100ee8);
            func_020065bc(data_02100ee8, 0);
            for (i = 0; i <= 3; i++) {
                func_02084d10(data_02101a58, 6, i, -1, -1);
            }
            for (i = 4; i < 7; i++) {
                func_02084d10(data_02101a58, 7, i, -1, -1);
            }
            for (i = 0x14; i < 0x19; i++) {
                func_02084d10(data_02101a58, 7, i, -1, -1);
            }
            if (self->page != 0 || self->unk_166 != 0) {
                func_0201b134(&data_02100e20);
            }
            self->state = 1;
            break;
        case 1:
            self->state = 2;
            break;
        case 2: {
            s32 level;

            self->unk_16A = 1;
            level         = func_020844a4(data_0210f110, 0);
            func_02082b04(data_0210f110, 0, 0x3F, 3, level, 0x10, 0);
            func_02082b04(data_0210f110, 1, 0x3F, 3, level, 1, 0);
            self->state = 3;
            break;
        }
        case 3: {
            s32 a = func_02082d64(data_0210f110, 0);
            s32 b = func_02082d64(data_0210f110, 1);

            if (a != 0 && b != 0) {
                self->state = 4;
            }
            break;
        }
        case 4:
            if (func_02009870(data_02100d3a) != 0 || func_020095e8(data_02100d20, 4) != 0 ||
                func_020095e8(data_02100d20, 0) != 0 || func_020095e8(data_02100d20, 1) != 0 ||
                func_020095e8(data_02100d20, 2) != 0 || func_020095e8(data_02100d20, 3) != 0) {
                self->state = 5;
                self->step  = 0;
                break;
            }
            switch (self->step) {
                case 0:
                    self->unk_16B = 1;
                    self->timer   = 0;
                    self->step++;
                    break;
                case 1:
                    self->timer++;
                    if (self->timer >= 10) {
                        self->timer = 0;
                        self->titleCount++;
                        func_02019834(self);
                        if (self->titleCount >= data_020edea0[1] - 1) {
                            self->step++;
                        }
                    }
                    break;
                case 2:
                    self->timer++;
                    if (self->timer >= 30) {
                        self->timer   = 0;
                        self->unk_16D = 1;
                        self->fadeA   = 1;
                        self->step++;
                    }
                    break;
                case 3:
                    self->fadeA++;
                    if (self->fadeA >= 0x1F) {
                        self->unk_16E = 1;
                        self->fadeB   = 1;
                        self->step++;
                    }
                    break;
                case 4:
                    self->fadeB++;
                    if (self->fadeB >= 0x1F) {
                        self->fadeC   = 1;
                        self->unk_171 = 1;
                        self->step++;
                    }
                    break;
                case 5:
                    self->fadeC++;
                    if (self->fadeC >= 0x1F) {
                        self->timer = 0;
                        self->step++;
                    }
                    break;
                case 6:
                    self->unk_16F = 1;
                    self->step++;
                    break;
                case 7:
                    self->timer++;
                    if (self->timer >= 10) {
                        self->timer = 0;
                        self->firstCount++;
                        func_02019834(self);
                        if (self->firstCount >= self->firstLength) {
                            self->step++;
                        }
                    }
                    break;
                case 8:
                    self->timer++;
                    if (self->timer >= 30) {
                        self->timer   = 0;
                        self->unk_170 = 1;
                        self->step++;
                    }
                    break;
                case 9:
                    self->timer++;
                    if (self->timer >= 10) {
                        self->timer = 0;
                        self->secondCount++;
                        func_02019834(self);
                        if (self->page == 9) {
                            if (self->secondCount >= (FirstCount())) {
                                goto finished;
                            }
                        } else if (self->secondCount >= (s16) (LongCount(self))) {
                        finished:
                            self->timer = 0;
                            self->step  = 0;
                            self->state = 6;
                        }
                    }
                    break;
            }
            break;
        case 5:
            switch (self->step) {
                case 0:
                    self->step++;
                    break;
                case 1:
                    self->timer = 0;
                    self->step++;
                    break;
                case 2:
                    if (self->timer > 0) {
                        self->timer--;
                    } else {
                        self->unk_16B    = 1;
                        self->titleCount = data_020edea0[1] - 1;
                        self->unk_16C    = 1;
                        self->unk_16D    = 1;
                        if (self->fadeA == 0) {
                            self->fadeA = 1;
                        }
                        self->unk_16E = 1;
                        self->unk_16F = 1;
                        self->unk_170 = 1;
                        self->unk_171 = 1;
                        if (self->fadeC == 0) {
                            self->fadeC = 1;
                        }
                        self->unk_16E = 1;
                        if (self->fadeB == 0) {
                            self->fadeB = 1;
                        }
                        self->unk_16F    = 1;
                        self->firstCount = self->firstLength;
                        self->unk_170    = 1;
                        if (self->page == 9) {
                            self->secondCount = ShortCount();
                        } else {
                            self->secondCount = LongCount(self);
                        }
                        self->step++;
                    }
                    break;
                case 3:
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 4:
                    if (self->fadeA < 0x1F) {
                        self->fadeA++;
                    }
                    if (self->fadeC < 0x1F) {
                        self->fadeC++;
                    }
                    if (self->fadeB < 0x1F) {
                        self->fadeB++;
                    }
                    if (self->fadeB == 0x1F && self->fadeC == 0x1F && self->fadeB == 0x1F) {
                        self->step++;
                    }
                    break;
                default:
                    self->step  = 0;
                    self->state = 6;
                    break;
            }
            break;
        case 6:
            if (func_02009870(data_02100d3a) != 0 || func_020095e8(data_02100d20, 4) != 0 ||
                func_020095e8(data_02100d20, 0) != 0 || func_020095e8(data_02100d20, 1) != 0 ||
                func_020095e8(data_02100d20, 2) != 0 || func_020095e8(data_02100d20, 3) != 0) {
                self->state = 7;
            }
            break;
        case 7:
            func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 0x10, 0);
            self->state = 8;
            break;
        case 8: {
            s32 a = func_02082d64(data_0210f110, 0);
            s32 b = func_02082d64(data_0210f110, 1);
            s32 c = func_0201b07c(&data_02100e20);

            if (a != 0 && b != 0 && c != 0) {
                func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 1, 0);
                if (self->fromSave != 0) {
                    if (self->unk_16A == 0) {
                        s32 i;
                        s8 *flags;

                        func_0209a310(data_02113694, 0);
                        flags = data_02100e20.flags;
                        if (flags != 0) {
                            for (i = 0; i < 0x80; i++) {
                                s8 value = flags[i / 8];

                                if (value == -1) {
                                    break;
                                }
                                if (i == 0) {
                                    if (flags[0] & 1) {
                                        func_02099fe0(data_02113694, 0);
                                    } else {
                                        func_0209a000(data_02113694, 0);
                                    }
                                } else if ((value >> (i % 8)) & 1) {
                                    func_02099fe0(data_02113694, i);
                                } else {
                                    func_0209a000(data_02113694, i);
                                }
                            }
                        } else {
                            for (i = 0; i < 0x80; i++) {
                                func_0209a000(data_02113694, i);
                            }
                        }
                        ret = 2;
                    }
                } else if (self->unk_16A == 0) {
                    ret = 2;
                }
                self->unk_16A = 0;
            }
            break;
        }
    }
    return ret;
}
