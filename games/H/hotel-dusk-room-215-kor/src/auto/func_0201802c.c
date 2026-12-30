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

void func_02006500(void *, s32);
void func_0200791c(void *);
s32 func_0200952c(void *, s32);
s32 func_020097b4(void *);
void func_020191bc(Obj *);
s32 func_0201aa04(Save *);
void func_0201aabc(Save *);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
s32 func_020839b0(void *, s32);
s32 func_0208421c(void *, s32, s16, s32, s32);
void func_02099f44(void *, s16);
void func_02099f64(void *, s16);
void func_0209a274(void *, s32);
extern u8 data_020fdc80[];
extern u8 data_020fdc9a[];
extern Save data_020fdd80;
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];
extern u8 data_021105f8[];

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

s32 func_0201802c(Obj *self) {
    s32 ret = 0;
    s32 i;

    switch (self->state) {
        case 0:
            func_0200791c(data_020fde48);
            func_02006500(data_020fde48, 0);
            for (i = 0; i <= 3; i++) {
                func_0208421c(data_020fe9bc, 6, i, -1, -1);
            }
            for (i = 4; i < 7; i++) {
                func_0208421c(data_020fe9bc, 7, i, -1, -1);
            }
            for (i = 0x14; i < 0x19; i++) {
                func_0208421c(data_020fe9bc, 7, i, -1, -1);
            }
            if (self->page != 0 || self->unk_166 != 0) {
                func_0201aabc(&data_020fdd80);
            }
            self->state = 1;
            break;
        case 1:
            self->state = 2;
            break;
        case 2: {
            s32 level;

            self->unk_16A = 1;
            level         = func_020839b0(data_0210c074, 0);
            func_02082010(data_0210c074, 0, 0x3F, 3, level, 0x10, 0);
            func_02082010(data_0210c074, 1, 0x3F, 3, level, 1, 0);
            self->state = 3;
            break;
        }
        case 3: {
            s32 a = func_02082270(data_0210c074, 0);
            s32 b = func_02082270(data_0210c074, 1);

            if (a != 0 && b != 0) {
                self->state = 4;
            }
            break;
        }
        case 4:
            if (func_020097b4(data_020fdc9a) != 0 || func_0200952c(data_020fdc80, 4) != 0 ||
                func_0200952c(data_020fdc80, 0) != 0 || func_0200952c(data_020fdc80, 1) != 0 ||
                func_0200952c(data_020fdc80, 2) != 0 || func_0200952c(data_020fdc80, 3) != 0) {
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
                        func_020191bc(self);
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
                        func_020191bc(self);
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
                        func_020191bc(self);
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
                    if (func_02082270(data_0210c074, 0) != 0) {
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
            if (func_020097b4(data_020fdc9a) != 0 || func_0200952c(data_020fdc80, 4) != 0 ||
                func_0200952c(data_020fdc80, 0) != 0 || func_0200952c(data_020fdc80, 1) != 0 ||
                func_0200952c(data_020fdc80, 2) != 0 || func_0200952c(data_020fdc80, 3) != 0) {
                self->state = 7;
            }
            break;
        case 7:
            func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 0x10, 0);
            self->state = 8;
            break;
        case 8: {
            s32 a = func_02082270(data_0210c074, 0);
            s32 b = func_02082270(data_0210c074, 1);
            s32 c = func_0201aa04(&data_020fdd80);

            if (a != 0 && b != 0 && c != 0) {
                func_02082010(data_0210c074, 1, 0x3F, 2, 0.0f, 1, 0);
                if (self->fromSave != 0) {
                    if (self->unk_16A == 0) {
                        s32 i;
                        s8 *flags;

                        func_0209a274(data_021105f8, 0);
                        flags = data_020fdd80.flags;
                        if (flags != 0) {
                            for (i = 0; i < 0x80; i++) {
                                s8 value = flags[i / 8];

                                if (value == -1) {
                                    break;
                                }
                                if (i == 0) {
                                    if (flags[0] & 1) {
                                        func_02099f44(data_021105f8, 0);
                                    } else {
                                        func_02099f64(data_021105f8, 0);
                                    }
                                } else if ((value >> (i % 8)) & 1) {
                                    func_02099f44(data_021105f8, i);
                                } else {
                                    func_02099f64(data_021105f8, i);
                                }
                            }
                        } else {
                            for (i = 0; i < 0x80; i++) {
                                func_02099f64(data_021105f8, i);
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
