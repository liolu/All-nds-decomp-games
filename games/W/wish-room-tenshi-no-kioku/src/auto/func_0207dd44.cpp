#include "m2c.h"

struct Obj {
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08(s32 arg);
    virtual void unk_0C();
    u8 pad_004[0x301];
    u8 result;
    u8 unk_306;
    u8 state;
    u8 step;
    u8 pad_309[2];
    u8 nextResult;
    u8 pad_30C[2];
    u8 skip;
    u8 unk_30F;
    u32 mode;
    s32 item;
    s16 pressed;
    s16 timer;
    s16 choice;
    u8 oldEnabled;
    u8 enabled;
    u8 pad_320[0x28];
    u8 sprite[0x228];
    u8 phase;
};

extern "C" {
void func_0207d7f4(Obj *self, s32 which);
void func_0206e2fc(Obj *self);
void func_0206e36c(Obj *self);
s32 func_02009844(void *, void *);
s32 func_020cd174(void);
void func_020cd1a4(void);
void func_02009f14(void *, s32);
void func_0200a048(void *, s32, s32);
s32 func_0200af88(void *);
void func_0200af90(void *, s32);
void func_0200af44(void *, s32);
void func_0207d984(Obj *self, s32 title, s32 left, s32 right, s32 choice);
void func_0207f37c(void *, s32);
s16 func_0207f2bc(void *, s32, s32, s32, s32, s8, s8, s32);
u16 *func_0207cf88(void *self, s32 screen, s32 first, s32 last);
void func_0206d614(void *self, s32, s32, u16 *, s32);
s32 func_0207d250(Obj *self, s32);
s32 func_0207d534(Obj *self, s32);
void func_0207dbb0(Obj *self, s32);
s32 func_020830e0(void *, s32);
void func_02081740(void *self, s32 index, s16 plane, u8 state, f32 start, u16 frames, u8 keep);
s32 func_020819a0(void *, s32);
void func_02097140(void *, s32);
s32 func_02097358(void *);
void func_0200a798(void *);
void func_0209a0c8(void *, ...);
extern u8 data_020fdd5a[];
extern u8 data_021f4fb4[];
extern u8 data_021f4fd4[];
extern u8 data_021f4fc4[];
extern u8 data_021f4f84[];
extern u8 data_020fe160[];
extern u8 data_020fdd18[];
extern u8 data_0210bc88[];
extern u8 data_02104738[];
extern u8 data_020ff148[];
extern u8 data_020f9950[];

s32 func_0207dd44(Obj *self) {
    switch (self->state) {
        case 0:
            func_0207d7f4(self, 2);
            self->mode    = 0;
            self->item    = -1;
            self->pressed = -1;
            func_0206e2fc(self);
            self->state++;
            break;
        case 1:
            if (func_02009844(data_020fdd5a, data_021f4fb4) != 0) {
                if (func_020cd174() != 0) {
                    self->mode    = 1;
                    self->item    = 0;
                    self->pressed = 0;
                    func_0206e36c(self);
                } else {
                    func_02009f14(data_020fe160, 2);
                    break;
                }
            } else if (func_02009844(data_020fdd5a, data_021f4fd4) != 0) {
                self->mode    = 1;
                self->item    = 1;
                self->pressed = 1;
                func_0206e36c(self);
            } else {
                if (self->item == -1) {
                    break;
                }
                if (func_02009844(data_020fdd5a, data_021f4fc4) != 0 || func_02009844(data_020fdd5a, data_021f4f84) != 0) {
                    self->enabled = 1;
                    if (func_02009844(data_020fdd5a, data_021f4fc4) != 0) {
                        self->enabled = 0;
                    }
                    if ((self->choice == 1 && self->enabled != 0) || (self->choice == 2 && self->enabled == 0)) {
                        switch (self->item) {
                            case 0:
                                if (func_020cd174() == 0) {
                                    return 0;
                                }
                                if (func_0200af88(data_020fdd18) != 0 && self->enabled != 0) {
                                    return 0;
                                }
                                if (func_0200af88(data_020fdd18) == 0 && self->enabled == 0) {
                                    return 0;
                                }
                                func_0207d984(self, 0x2B, 0x2C, 0x2D, self->choice);
                                break;
                            case 1:
                                if (self->oldEnabled != 0 && self->enabled != 0) {
                                    return 0;
                                }
                                if (self->oldEnabled == 0 && self->enabled == 0) {
                                    return 0;
                                }
                                func_0207d984(self, 0x2E, 0x2F, 0x30, self->choice);
                                break;
                        }
                        self->state = 0x28;
                    } else {
                        if (self->enabled != 0) {
                            self->choice = 1;
                        } else {
                            self->choice = 2;
                        }
                    }
                    func_0207f37c(self->sprite, 0);
                    func_0207f2bc(self->sprite, 1, 0xC0004000, self->enabled != 0 ? 0x18 : 0x68, 0xB4, 0, 0, 0);
                    func_0200a048(data_020fe160, 0, 8);
                    return 0;
                }
                break;
            }
            if (self->mode != 2) {
                func_02009f14(data_020fe160, 1);
            } else {
                func_02009f14(data_020fe160, 0);
            }
            self->state++;
            break;
        case 2:
            switch (self->item) {
                default:
                    func_0206d614(self, 1, 2, func_0207cf88(self, 2, -1, -1), 0x600);
                    break;
                case 0:
                    func_0206d614(self, 1, 2, func_0207cf88(self, 2, 0x16, 0x19), 0x600);
                    break;
                case 1:
                    func_0206d614(self, 1, 2, func_0207cf88(self, 2, 0x12, 0x15), 0x600);
                    break;
            }
            self->state++;
            break;
        case 3:
            if (self->skip != 0 || func_0207d250(self, 1) != 0) {
                if (self->mode < 2) {
                    self->state++;
                } else {
                    self->state += 2;
                }
            }
            break;
        case 4:
            func_0207d7f4(self, 2);
            func_0207dbb0(self, self->item);
            self->state = 0x32;
            break;
        case 5:
            self->result = self->nextResult;
            self->state  = 0;
            self->mode   = 0;
            return 1;
        case 6:
            if (func_0207d250(self, 0) != 0) {
                self->state = 0;
                self->step  = 0;
                func_0206d614(self, 1, 2, func_0207cf88(self, 2, -1, -1), 0x600);
            }
            break;
        case 0x14:
            switch (self->step) {
                case 0:
                    func_0200af90(data_020fdd18, 0);
                    self->step++;
                    break;
                case 1:
                    if (self->timer++ >= 0x14) {
                        func_020cd1a4();
                        self->step  = 1;
                        self->state = 0x28;
                    }
                    break;
            }
            break;
        case 0x1E:
            switch (self->step) {
                case 0: {
                    s32 level = func_020830e0(data_0210bc88, 0);

                    func_02081740(data_0210bc88, 0, 0x3F, 2, level, 0x10, 0);
                    func_02081740(data_0210bc88, 1, 0x3F, 2, level, 0x10, 0);
                    self->step++;
                    break;
                }
                case 1:
                    if (func_020819a0(data_0210bc88, 1) != 0) {
                        if (self->oldEnabled == 0) {
                            func_02097140(data_02104738, 3);
                        } else {
                            func_02097140(data_02104738, 2);
                        }
                        func_0200a798(data_020ff148);
                        self->unk_0C();
                        self->unk_08(0);
                        self->result = 3;
                    }
                    break;
            }
            break;
        case 0x28:
            func_0206e36c(self);
            switch (self->step) {
                case 0:
                    if (func_0207d534(self, 0) != 0) {
                        if (self->phase == 2) {
                            self->pressed = -1;
                            func_0206d614(self, 1, 2, func_0207cf88(self, 2, -1, -1), 0x600);
                            self->step++;
                            break;
                        }
                        self->step = 1;
                        switch (self->pressed) {
                            case -1:
                                self->step = 1;
                                return 0;
                            case 0:
                                if (func_020cd174() == 0) {
                                    func_0200af44(data_020fdd18, 0);
                                } else if (self->enabled != 0) {
                                    if (func_0200af88(data_020fdd18) == 0) {
                                        self->state = 0x14;
                                        self->step  = 0;
                                    }
                                    func_0200af44(data_020fdd18, 1);
                                } else {
                                    func_0200af44(data_020fdd18, 0);
                                }
                                func_0206d614(self, 1, 2, func_0207cf88(self, 2, -1, -1), 0x600);
                                self->pressed = -1;
                                break;
                            case 1:
                                if ((self->enabled != 0 && self->oldEnabled == 0) ||
                                    (self->enabled == 0 && self->oldEnabled != 0)) {
                                    self->state = 0x1E;
                                    self->step  = 0;
                                }
                                self->oldEnabled = self->enabled;
                                self->pressed    = -1;
                                break;
                        }
                    }
                    break;
                case 1:
                    if (func_0207d250(self, 0) != 0) {
                        self->state = 0;
                        self->step  = 0;
                        func_0206e2fc(self);
                    }
                    break;
            }
            break;
        case 0x32:
            switch (self->step) {
                case 0:
                    func_0206e36c(self);
                    switch (self->item) {
                        case 0:
                            if (func_020cd174() == 0) {
                                self->state = 6;
                                self->step  = 0;
                            } else if (func_0200af88(data_020fdd18) != 0) {
                                self->enabled = 1;
                            } else {
                                self->enabled = 0;
                            }
                            break;
                        case 1:
                            if (func_02097358(data_02104738) != 0) {
                                self->enabled = 1;
                            } else {
                                self->enabled = 0;
                            }
                            break;
                    }
                    if (self->enabled != 0) {
                        self->choice = 1;
                    } else {
                        self->choice = 2;
                    }
                    func_0209a0c8(data_020f9950, self->item, self->choice);
                    self->step++;
                    break;
                case 1:
                    if (self->item != 0 && func_02009844(data_020fdd5a, data_021f4fb4) != 0) {
                        if (func_020cd174() != 0) {
                            self->item = 0;
                        } else {
                            func_02009f14(data_020fe160, 2);
                            break;
                        }
                        func_0206d614(self, 1, 2, func_0207cf88(self, 2, 0x16, 0x19), 0x600);
                        self->enabled = func_0200af88(data_020fdd18);
                        if (self->enabled != 0) {
                            func_0207d984(self, 0x2B, 0x2C, 0x2D, 1);
                        } else {
                            func_0207d984(self, 0x2B, 0x2C, 0x2D, 2);
                        }
                    } else if (self->item != 1 && func_02009844(data_020fdd5a, data_021f4fd4) != 0) {
                        self->item = 1;
                        func_0206d614(self, 1, 2, func_0207cf88(self, 2, 0x12, 0x15), 0x600);
                        self->enabled = func_02097358(data_02104738);
                        if (self->enabled != 0) {
                            func_0207d984(self, 0x2E, 0x2F, 0x30, 1);
                        } else {
                            func_0207d984(self, 0x2E, 0x2F, 0x30, 2);
                        }
                    } else {
                        u8 old = self->enabled;

                        if (func_02009844(data_020fdd5a, data_021f4fc4) != 0) {
                            self->enabled = 0;
                        } else if (func_02009844(data_020fdd5a, data_021f4f84) != 0) {
                            self->enabled = 1;
                        }
                        if (old != self->enabled) {
                            func_0207f37c(self->sprite, 0);
                            if (self->enabled != 0) {
                                func_0207f2bc(self->sprite, 1, 0xC0004000, 0x18, 0xB4, 0, 0, 0);
                            } else {
                                func_0207f2bc(self->sprite, 1, 0xC0004000, 0x68, 0xB4, 0, 0, 0);
                            }
                        }
                        if (func_0207d534(self, 0) != 0) {
                            self->step++;
                        }
                    }
                    break;
                case 2:
                    if (self->phase == 2) {
                        self->step++;
                    } else if ((self->enabled != 0 && self->choice == 1) || (self->enabled == 0 && self->choice == 2)) {
                        self->step++;
                    } else {
                        switch (self->item) {
                            case 0:
                                if (func_020cd174() == 0) {
                                    self->step++;
                                } else if (self->enabled != 0) {
                                    func_0200af44(data_020fdd18, 1);
                                    self->state = 0x14;
                                    self->step  = 0;
                                } else {
                                    func_0200af44(data_020fdd18, 0);
                                    self->step++;
                                }
                                break;
                            case 1:
                                self->oldEnabled = self->oldEnabled == 0 ? 1 : 0;
                                self->state      = 0x1E;
                                self->step       = 0;
                                break;
                        }
                    }
                    break;
                case 3:
                    self->state = 6;
                    self->step  = 0;
                    break;
            }
            break;
    }
    return 0;
}
}
