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
void func_0207eb00(Obj *self, s32 which);
void func_0206f098(Obj *self);
void func_0206f108(Obj *self);
s32 func_020098f0(void *, void *);
s32 func_020cf030(void);
void func_020cf060(void);
void func_02009fc0(void *, s32);
void func_0200a0f4(void *, s32, s32);
s32 func_0200b034(void *);
void func_0200b03c(void *, s32);
void func_0200aff0(void *, s32);
void func_0207ed08(Obj *self, s32 title, s32 left, s32 right, s32 choice);
void func_02080740(void *, s32);
s16 func_02080680(void *, s32, s32, s32, s32, s8, s8, s32);
u16 *func_0207e294(void *self, s32 screen, s32 first, s32 last);
void func_0206e3b0(void *self, s32, s32, u16 *, s32);
s32 func_0207e55c(Obj *self, s32);
s32 func_0207e840(Obj *self, s32);
void func_0207ef34(Obj *self, s32);
s32 func_020844a4(void *, s32);
void func_02082b04(void *self, s32 index, s16 plane, u8 state, f32 start, u16 frames, u8 keep);
s32 func_02082d64(void *, s32);
void func_02098ae8(void *, s32);
s32 func_02098d00(void *);
void func_0200a844(void *);
void func_0209bc04(void *, ...);
extern u8 data_02100d3a[];
extern u8 data_021f8460[];
extern u8 data_021f8480[];
extern u8 data_021f8470[];
extern u8 data_021f8430[];
extern u8 data_02101140[];
extern u8 data_02100d0c[];
extern u8 data_0210f110[];
extern u8 data_02107b98[];
extern u8 data_02102128[];
extern u8 data_020fbaa4[];

s32 func_0207f0c8(Obj *self) {
    switch (self->state) {
        case 0:
            func_0207eb00(self, 2);
            self->mode    = 0;
            self->item    = -1;
            self->pressed = -1;
            func_0206f098(self);
            self->state++;
            break;
        case 1:
            if ((*((u8 *) self + 0x571)) != 0) {
                break;
            }
            if (func_020098f0(data_02100d3a, data_021f8460) != 0) {
                if (func_020cf030() != 0) {
                    self->mode    = 1;
                    self->item    = 0;
                    self->pressed = 0;
                    func_0206f108(self);
                } else {
                    func_02009fc0(data_02101140, 2);
                    break;
                }
            } else if (func_020098f0(data_02100d3a, data_021f8480) != 0) {
                self->mode    = 1;
                self->item    = 1;
                self->pressed = 1;
                func_0206f108(self);
            } else {
                if (self->item == -1) {
                    break;
                }
                if (func_020098f0(data_02100d3a, data_021f8470) != 0 || func_020098f0(data_02100d3a, data_021f8430) != 0) {
                    self->enabled = 1;
                    if (func_020098f0(data_02100d3a, data_021f8470) != 0) {
                        self->enabled = 0;
                    }
                    if ((self->choice == 1 && self->enabled != 0) || (self->choice == 2 && self->enabled == 0)) {
                        switch (self->item) {
                            case 0:
                                if (func_020cf030() == 0) {
                                    return 0;
                                }
                                if (func_0200b034(data_02100d0c) != 0 && self->enabled != 0) {
                                    return 0;
                                }
                                if (func_0200b034(data_02100d0c) == 0 && self->enabled == 0) {
                                    return 0;
                                }
                                func_0207ed08(self, 0x2B, 0x2C, 0x2D, self->choice);
                                break;
                            case 1:
                                if (self->oldEnabled != 0 && self->enabled != 0) {
                                    return 0;
                                }
                                if (self->oldEnabled == 0 && self->enabled == 0) {
                                    return 0;
                                }
                                func_0207ed08(self, 0x2E, 0x2F, 0x30, self->choice);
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
                    func_02080740(self->sprite, 0);
                    func_02080680(self->sprite, 1, 0xC0004000, self->enabled != 0 ? 0x18 : 0x68, 0xB4, 0, 0, 0);
                    func_0200a0f4(data_02101140, 0, 8);
                    return 0;
                }
                break;
            }
            if (self->mode != 2) {
                func_02009fc0(data_02101140, 1);
            } else {
                func_02009fc0(data_02101140, 0);
            }
            self->state++;
            break;
        case 2:
            switch (self->item) {
                default:
                    func_0206e3b0(self, 1, 2, func_0207e294(self, 2, -1, -1), 0x600);
                    break;
                case 0:
                    func_0206e3b0(self, 1, 2, func_0207e294(self, 2, 0x16, 0x19), 0x600);
                    break;
                case 1:
                    func_0206e3b0(self, 1, 2, func_0207e294(self, 2, 0x12, 0x15), 0x600);
                    break;
            }
            self->state++;
            break;
        case 3:
            if (self->skip != 0 || func_0207e55c(self, 1) != 0) {
                if (self->mode < 2) {
                    self->state++;
                } else {
                    self->state += 2;
                }
            }
            break;
        case 4:
            func_0207eb00(self, 2);
            func_0207ef34(self, self->item);
            self->state = 0x32;
            break;
        case 5:
            self->result = self->nextResult;
            self->state  = 0;
            self->mode   = 0;
            return 1;
        case 6:
            if (func_0207e55c(self, 0) != 0) {
                self->state = 0;
                self->step  = 0;
                func_0206e3b0(self, 1, 2, func_0207e294(self, 2, -1, -1), 0x600);
            }
            break;
        case 0x14:
            switch (self->step) {
                case 0:
                    func_0200b03c(data_02100d0c, 0);
                    self->step++;
                    break;
                case 1:
                    if (self->timer++ >= 0x14) {
                        func_020cf060();
                        self->step  = 1;
                        self->state = 0x28;
                    }
                    break;
            }
            break;
        case 0x1E:
            switch (self->step) {
                case 0: {
                    s32 level = func_020844a4(data_0210f110, 0);

                    func_02082b04(data_0210f110, 0, 0x3F, 2, level, 0x10, 0);
                    func_02082b04(data_0210f110, 1, 0x3F, 2, level, 0x10, 0);
                    self->step++;
                    break;
                }
                case 1:
                    if (func_02082d64(data_0210f110, 1) != 0) {
                        if (self->oldEnabled == 0) {
                            func_02098ae8(data_02107b98, 3);
                        } else {
                            func_02098ae8(data_02107b98, 2);
                        }
                        func_0200a844(data_02102128);
                        self->unk_0C();
                        self->unk_08(0);
                        self->result = 3;
                    }
                    break;
            }
            break;
        case 0x28:
            func_0206f108(self);
            switch (self->step) {
                case 0:
                    if (func_0207e840(self, 0) != 0) {
                        if (self->phase == 2) {
                            self->pressed = -1;
                            func_0206e3b0(self, 1, 2, func_0207e294(self, 2, -1, -1), 0x600);
                            self->step++;
                            break;
                        }
                        self->step = 1;
                        switch (self->pressed) {
                            case -1:
                                self->step = 1;
                                return 0;
                            case 0:
                                if (func_020cf030() == 0) {
                                    func_0200aff0(data_02100d0c, 0);
                                } else if (self->enabled != 0) {
                                    if (func_0200b034(data_02100d0c) == 0) {
                                        self->state = 0x14;
                                        self->step  = 0;
                                    }
                                    func_0200aff0(data_02100d0c, 1);
                                } else {
                                    func_0200aff0(data_02100d0c, 0);
                                }
                                func_0206e3b0(self, 1, 2, func_0207e294(self, 2, -1, -1), 0x600);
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
                    if (func_0207e55c(self, 0) != 0) {
                        self->state = 0;
                        self->step  = 0;
                        func_0206f098(self);
                    }
                    break;
            }
            break;
        case 0x32:
            switch (self->step) {
                case 0:
                    func_0206f108(self);
                    switch (self->item) {
                        case 0:
                            if (func_020cf030() == 0) {
                                self->state = 6;
                                self->step  = 0;
                            } else if (func_0200b034(data_02100d0c) != 0) {
                                self->enabled = 1;
                            } else {
                                self->enabled = 0;
                            }
                            break;
                        case 1:
                            if (func_02098d00(data_02107b98) != 0) {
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
                    func_0209bc04(data_020fbaa4, self->item, self->choice);
                    self->step++;
                    break;
                case 1:
                    if (self->page < 2) {
                        if (self->item != 0 && func_020098f0(data_02100d3a, data_021f8460) != 0) {
                            if (func_020cf030() != 0) {
                                self->item = 0;
                                func_02009fc0(data_02101140, 1);
                            } else {
                                func_02009fc0(data_02101140, 2);
                                break;
                            }
                            func_0206e3b0(self, 1, 2, func_0207e294(self, 2, 0x16, 0x19), 0x600);
                            self->enabled = func_0200b034(data_02100d0c);
                            if (self->enabled != 0) {
                                func_0207ed08(self, 0x2B, 0x2C, 0x2D, 1);
                            } else {
                                func_0207ed08(self, 0x2B, 0x2C, 0x2D, 2);
                            }
                            break;
                        } else if (self->item != 1 && func_020098f0(data_02100d3a, data_021f8480) != 0) {
                            self->item = 1;
                            func_02009fc0(data_02101140, 1);
                            func_0206e3b0(self, 1, 2, func_0207e294(self, 2, 0x12, 0x15), 0x600);
                            self->enabled = func_02098d00(data_02107b98);
                            if (self->enabled != 0) {
                                func_0207ed08(self, 0x2E, 0x2F, 0x30, 1);
                            } else {
                                func_0207ed08(self, 0x2E, 0x2F, 0x30, 2);
                            }
                            break;
                        }
                    }
                    if (self->page < 2) {
                        u8 old = self->enabled;

                        if (func_020098f0(data_02100d3a, data_021f8470) != 0) {
                            self->enabled = 0;
                        } else if (func_020098f0(data_02100d3a, data_021f8430) != 0) {
                            self->enabled = 1;
                        }
                        if (old != self->enabled) {
                            func_02080740(self->sprite, 0);
                            if (self->enabled != 0) {
                                func_02080680(self->sprite, 1, 0xC0004000, 0x18, 0xB4, 0, 0, 0);
                            } else {
                                func_02080680(self->sprite, 1, 0xC0004000, 0x68, 0xB4, 0, 0, 0);
                            }
                        }
                    }
                    if (func_0207e840(self, 0) != 0) {
                        self->step++;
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
                                if (func_020cf030() == 0) {
                                    self->step++;
                                } else if (self->enabled != 0) {
                                    func_0200aff0(data_02100d0c, 1);
                                    self->state = 0x14;
                                    self->step  = 0;
                                } else {
                                    func_0200aff0(data_02100d0c, 0);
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
