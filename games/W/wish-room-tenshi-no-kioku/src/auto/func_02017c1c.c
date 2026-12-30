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

void func_02006510(void *, s32);
void func_0200792c(void *);
s32 func_0200953c(void *, s32);
s32 func_020097c4(void *);
void func_02018dac(Obj *);
s32 func_0201a518(Save *);
void func_0201a5d0(Save *);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
s32 func_020830e0(void *, s32);
s32 func_0208394c(void *, s32, s16, s32, s32);
void func_020984cc(void *, s16);
void func_020984ec(void *, s16);
void func_020987d4(void *, s32);
extern u8 data_020fdd40[];
extern u8 data_020fdd5a[];
extern Save data_020fde40;
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern u8 data_0211020c[];

static inline s32 IsFinished(const Obj *self) {
    if (self->page == 9) {
        return self->secondCount >= 3;
    }
    return self->secondCount >= self->secondLength + 4;
}

static inline s32 IsFinished2(const Obj *self) {
    if (self->page == 9) {
        if (self->secondCount >= 3) {
            return 1;
        }
    } else {
        if (self->secondCount >= self->secondLength + 4) {
            return 1;
        }
    }
    return 0;
}

s32 func_02017c1c(Obj *self) {
    s32 ret = 0;
    s32 i;

    switch (self->state) {
        case 0:
            func_0200792c(data_020fdf08);
            func_02006510(data_020fdf08, 0);
            for (i = 0; i <= 3; i++) {
                func_0208394c(data_020fea78, 6, i, -1, -1);
            }
            for (i = 4; i < 7; i++) {
                func_0208394c(data_020fea78, 7, i, -1, -1);
            }
            for (i = 0x14; i < 0x19; i++) {
                func_0208394c(data_020fea78, 7, i, -1, -1);
            }
            if (self->page != 0 || self->unk_166 != 0) {
                func_0201a5d0(&data_020fde40);
            }
            self->state = 1;
            break;
        case 1:
            self->state = 2;
            break;
        case 2: {
            s32 level;

            self->unk_16A = 1;
            level         = func_020830e0(data_0210bc88, 0);
            func_02081740(data_0210bc88, 0, 0x3F, 3, level, 0x10, 0);
            func_02081740(data_0210bc88, 1, 0x3F, 3, level, 1, 0);
            self->state = 3;
            break;
        }
        case 3: {
            s32 a = func_020819a0(data_0210bc88, 0);
            s32 b = func_020819a0(data_0210bc88, 1);

            if (a != 0 && b != 0) {
                self->state = 4;
            }
            break;
        }
        case 4:
            if (func_020097c4(data_020fdd5a) != 0 || func_0200953c(data_020fdd40, 4) != 0 ||
                func_0200953c(data_020fdd40, 0) != 0 || func_0200953c(data_020fdd40, 1) != 0 ||
                func_0200953c(data_020fdd40, 2) != 0 || func_0200953c(data_020fdd40, 3) != 0) {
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
                        func_02018dac(self);
                        if (self->titleCount >= 8) {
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
                        func_02018dac(self);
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
                        func_02018dac(self);
                        if (self->page == 9) {
                            if (self->secondCount >= 3) {
                                goto finished;
                            }
                        } else if (self->secondCount >= self->secondLength + 4) {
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
                        self->titleCount = 8;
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
                            self->secondCount = 3;
                        } else {
                            self->secondCount = self->secondLength + 4;
                        }
                        self->step++;
                    }
                    break;
                case 3:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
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
            if (func_020097c4(data_020fdd5a) != 0 || func_0200953c(data_020fdd40, 4) != 0 ||
                func_0200953c(data_020fdd40, 0) != 0 || func_0200953c(data_020fdd40, 1) != 0 ||
                func_0200953c(data_020fdd40, 2) != 0 || func_0200953c(data_020fdd40, 3) != 0) {
                self->state = 7;
            }
            break;
        case 7:
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 0x10, 0);
            self->state = 8;
            break;
        case 8: {
            s32 a = func_020819a0(data_0210bc88, 0);
            s32 b = func_020819a0(data_0210bc88, 1);
            s32 c = func_0201a518(&data_020fde40);

            if (a != 0 && b != 0 && c != 0) {
                func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 1, 0);
                if (self->fromSave != 0) {
                    if (self->unk_16A == 0) {
                        s32 i;
                        s8 *flags;

                        func_020987d4(data_0211020c, 0);
                        flags = data_020fde40.flags;
                        if (flags != 0) {
                            for (i = 0; i < 0x80; i++) {
                                s8 value = flags[i / 8];

                                if (value == -1) {
                                    break;
                                }
                                if (i == 0) {
                                    if (flags[0] & 1) {
                                        func_020984cc(data_0211020c, 0);
                                    } else {
                                        func_020984ec(data_0211020c, 0);
                                    }
                                } else if ((value >> (i % 8)) & 1) {
                                    func_020984cc(data_0211020c, i);
                                } else {
                                    func_020984ec(data_0211020c, i);
                                }
                            }
                        } else {
                            for (i = 0; i < 0x80; i++) {
                                func_020984ec(data_0211020c, i);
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
