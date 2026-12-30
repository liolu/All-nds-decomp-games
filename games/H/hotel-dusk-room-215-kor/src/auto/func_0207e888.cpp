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
    u8 pad_309;
    u8 page;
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
void func_0207e4dc(Obj *self, s32 which);
void func_0206ed18(Obj *self);
void func_0206ed88(Obj *self);
s32 func_02009834(void *, void *);
s32 func_020cc0e4(void);
void func_020cc094(void);
void func_02009f04(void *, s32);
void func_0200a038(void *, s32, s32);
s32 func_0200ae70(void *);
void func_0200ae78(void *, s32);
void func_0200ae54(void *, s32);
void func_0207e5a0(Obj *self, s32 title, s32 left, s32 right, s32 choice);
void func_0207fc4c(void *, s32);
s16 func_0207fb8c(void *, s32, s32, s32, s32, s8, s8, s32);
u16 *func_0207dc70(void *self, s32 screen, s32 first, s32 last);
void func_0206e030(void *self, s32, s32, u16 *, s32);
s32 func_0207df38(Obj *self, s32);
s32 func_0207e21c(Obj *self, s32);
void func_0207e7cc(Obj *self, s32);
s32 func_020839b0(void *, s32);
void func_02082010(void *self, s32 index, s16 plane, u8 state, f32 start, u16 frames, u8 keep);
s32 func_02082270(void *, s32);
void func_02098a4c(void *, s32);
s32 func_02098c64(void *);
void func_0200a718(void *);
void func_0209bb68(void *, ...);
extern u8 data_020fdc9a[];
extern u8 data_021f53d0[];
extern u8 data_021f53a0[];
extern u8 data_020fdc6c[];
extern u8 data_021f53a0[];
extern u8 data_021f53e0[];
extern u8 data_020fdc6c[];
extern u8 data_020fe0a0[];
extern u8 data_0210c074[];
extern u8 data_02104afc[];
extern u8 data_020ff08c[];
extern u8 data_020f9098[];

s32 func_0207e888(Obj *self) {
    switch (self->state) {
        case 0:
            func_0207e4dc(self, 2);
            self->mode    = 0;
            self->item    = -1;
            self->pressed = -1;
            func_0206ed18(self);
            self->state++;
            break;
        case 1:
            if ((*((u8 *) self + 0x571)) != 0) {
                break;
            }
            if (func_02009834(data_020fdc9a, data_021f53d0) != 0) {
                self->mode    = 1;
                self->item    = 0;
                self->pressed = 0;
                func_0206ed88(self);
            } else {
                if (self->item == -1) {
                    break;
                }
                if (func_02009834(data_020fdc9a, data_021f53e0) != 0 || func_02009834(data_020fdc9a, data_021f53a0) != 0) {
                    self->enabled = 1;
                    if (func_02009834(data_020fdc9a, data_021f53e0) != 0) {
                        self->enabled = 0;
                    }
                    if ((self->choice == 1 && self->enabled != 0) || (self->choice == 2 && self->enabled == 0)) {
                        switch (self->item) {
                            case 0:
                                if (func_020cc0e4() == 0) {
                                    return 0;
                                }
                                if (func_0200ae70(data_020fdc6c) != 0 && self->enabled != 0) {
                                    return 0;
                                }
                                if (func_0200ae70(data_020fdc6c) == 0 && self->enabled == 0) {
                                    return 0;
                                }
                                func_0207e5a0(self, 0x2B, 0x2C, 0x2D, self->choice);
                                break;
                            case 1:
                                if (self->oldEnabled != 0 && self->enabled != 0) {
                                    return 0;
                                }
                                if (self->oldEnabled == 0 && self->enabled == 0) {
                                    return 0;
                                }
                                func_0207e5a0(self, 0x2E, 0x2F, 0x30, self->choice);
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
                    func_0207fc4c(self->sprite, 0);
                    func_0207fb8c(self->sprite, 1, 0xC0004000, self->enabled != 0 ? 0x18 : 0x68, 0xB4, 0, 0, 0);
                    func_0200a038(data_020fe0a0, 0, 8);
                    return 0;
                }
                break;
            }
            if (self->mode != 2) {
                func_02009f04(data_020fe0a0, 1);
            } else {
                func_02009f04(data_020fe0a0, 0);
            }
            self->state++;
            break;
        case 2:
            switch (self->item) {
                default:
                    func_0206e030(self, 1, 2, func_0207dc70(self, 2, -1, -1), 0x600);
                    break;
                case 0:
                    func_0206e030(self, 1, 2, func_0207dc70(self, 2, 0x16, 0x19), 0x600);
                    break;
                case 1:
                    func_0206e030(self, 1, 2, func_0207dc70(self, 2, 0x12, 0x15), 0x600);
                    break;
            }
            self->state++;
            break;
        case 3:
            if (self->skip != 0 || func_0207df38(self, 1) != 0) {
                if (self->mode < 2) {
                    self->state++;
                } else {
                    self->state += 2;
                }
            }
            break;
        case 4:
            func_0207e4dc(self, 2);
            func_0207e7cc(self, self->item);
            self->state = 0x32;
            break;
        case 5:
            self->result = self->nextResult;
            self->state  = 0;
            self->mode   = 0;
            return 1;
        case 6:
            if (func_0207df38(self, 0) != 0) {
                self->state = 0;
                self->step  = 0;
                func_0206e030(self, 1, 2, func_0207dc70(self, 2, -1, -1), 0x600);
            }
            break;
        case 0x14:
            switch (self->step) {
                case 0:
                    func_0200ae78(data_020fdc6c, 0);
                    self->step++;
                    break;
                case 1:
                    if (self->timer++ >= 0x14) {
                        func_020cc094();
                        self->step  = 1;
                        self->state = 0x28;
                    }
                    break;
            }
            break;
        case 0x1E:
            switch (self->step) {
                case 0: {
                    s32 level = func_020839b0(data_0210c074, 0);

                    func_02082010(data_0210c074, 0, 0x3F, 2, level, 0x10, 0);
                    func_02082010(data_0210c074, 1, 0x3F, 2, level, 0x10, 0);
                    self->step++;
                    break;
                }
                case 1:
                    if (func_02082270(data_0210c074, 1) != 0) {
                        if (self->oldEnabled == 0) {
                            func_02098a4c(data_02104afc, 3);
                        } else {
                            func_02098a4c(data_02104afc, 2);
                        }
                        func_0200a718(data_020ff08c);
                        self->unk_0C();
                        self->unk_08(0);
                        self->result = 3;
                    }
                    break;
            }
            break;
        case 0x28:
            func_0206ed88(self);
            switch (self->step) {
                case 0:
                    if (func_0207e21c(self, 0) != 0) {
                        if (self->phase == 2) {
                            self->pressed = -1;
                            func_0206e030(self, 1, 2, func_0207dc70(self, 2, -1, -1), 0x600);
                            self->step++;
                            break;
                        }
                        self->step = 1;
                        switch (self->pressed) {
                            case -1:
                                self->step = 1;
                                return 0;
                            case 0:
                                if (func_020cc0e4() == 0) {
                                    func_0200ae54(data_020fdc6c, 0);
                                } else if (self->enabled != 0) {
                                    if (func_0200ae70(data_020fdc6c) == 0) {
                                        self->state = 0x14;
                                        self->step  = 0;
                                    }
                                    func_0200ae54(data_020fdc6c, 1);
                                } else {
                                    func_0200ae54(data_020fdc6c, 0);
                                }
                                func_0206e030(self, 1, 2, func_0207dc70(self, 2, -1, -1), 0x600);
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
                    if (func_0207df38(self, 0) != 0) {
                        self->state = 0;
                        self->step  = 0;
                        func_0206ed18(self);
                    }
                    break;
            }
            break;
        case 0x32:
            switch (self->step) {
                case 0:
                    func_0206ed88(self);
                    if (func_02098c64(data_02104afc) != 0) {
                        self->enabled = 1;
                    } else {
                        self->enabled = 0;
                    }
                    if (self->enabled != 0) {
                        self->choice = 1;
                    } else {
                        self->choice = 2;
                    }
                    func_0209bb68(data_020f9098, self->item, self->choice);
                    self->step++;
                    break;
                case 1:
                    if (self->page < 2) {
                        u8 old = self->enabled;

                        if (func_02009834(data_020fdc9a, data_021f53e0) != 0) {
                            self->enabled = 0;
                        } else if (func_02009834(data_020fdc9a, data_021f53a0) != 0) {
                            self->enabled = 1;
                        }
                        if (old != self->enabled) {
                            func_0207fc4c(self->sprite, 0);
                            if (self->enabled != 0) {
                                func_0207fb8c(self->sprite, 1, 0xC0004000, 0x18, 0xB4, 0, 0, 0);
                            } else {
                                func_0207fb8c(self->sprite, 1, 0xC0004000, 0x68, 0xB4, 0, 0, 0);
                            }
                        }
                    }
                    if (func_0207e21c(self, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    if (self->phase == 2) {
                        self->step++;
                    } else if ((self->enabled != 0 && self->choice == 1) || (self->enabled == 0 && self->choice == 2)) {
                        self->step++;
                    } else {
                        self->oldEnabled = self->oldEnabled == 0 ? 1 : 0;
                        self->state      = 0x1E;
                        self->step       = 0;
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
