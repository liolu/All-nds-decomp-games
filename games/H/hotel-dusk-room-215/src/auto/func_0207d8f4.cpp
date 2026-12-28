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
void func_0207d3a4(Obj *self, s32 which);
void func_0206de80(Obj *self);
void func_0206def0(Obj *self);
s32 func_0200985c(void *, void *);
s32 func_020cce88(void);
void func_020cceb8(void);
void func_02009f2c(void *, s32);
void func_0200a060(void *, s32, s32);
s32 func_0200af6c(void *);
void func_0200af74(void *, s32);
void func_0200af28(void *, s32);
void func_0207d534(Obj *self, s32 title, s32 left, s32 right, s32 choice);
void func_0207ef2c(void *, s32);
s16 func_0207ee6c(void *, s32, s32, s32, s32, s8, s8, s32);
u16 *func_0207cb38(void *self, s32 screen, s32 first, s32 last);
void func_0206d198(void *self, s32, s32, u16 *, s32);
s32 func_0207ce00(Obj *self, s32);
s32 func_0207d0e4(Obj *self, s32);
void func_0207d760(Obj *self, s32);
s32 func_02082c90(void *, s32);
void func_020812f0(void *self, s32 index, s16 plane, u8 state, f32 start, u16 frames, u8 keep);
s32 func_02081550(void *, s32);
void func_02097138(void *, s32);
s32 func_02097350(void *);
void func_0200a77c(void *);
void func_0209a0c0(void *, ...);
extern u8 data_020fd85a[];
extern u8 data_021f4f34[];
extern u8 data_021f4f54[];
extern u8 data_021f4f44[];
extern u8 data_021f4f04[];
extern u8 data_020fdc60[];
extern u8 data_020fd82c[];
extern u8 data_0210bc08[];
extern u8 data_021046b8[];
extern u8 data_020fec48[];
extern u8 data_020f915c[];

s32 func_0207d8f4(Obj *self) {
    switch (self->state) {
        case 0:
            func_0207d3a4(self, 2);
            self->mode    = 0;
            self->item    = -1;
            self->pressed = -1;
            func_0206de80(self);
            self->state++;
            break;
        case 1:
            if (func_0200985c(data_020fd85a, data_021f4f34) != 0) {
                if (func_020cce88() != 0) {
                    self->mode    = 1;
                    self->item    = 0;
                    self->pressed = 0;
                    func_0206def0(self);
                } else {
                    func_02009f2c(data_020fdc60, 2);
                    break;
                }
            } else if (func_0200985c(data_020fd85a, data_021f4f54) != 0) {
                self->mode    = 1;
                self->item    = 1;
                self->pressed = 1;
                func_0206def0(self);
            } else {
                if (self->item == -1) {
                    break;
                }
                if (func_0200985c(data_020fd85a, data_021f4f44) != 0 || func_0200985c(data_020fd85a, data_021f4f04) != 0) {
                    self->enabled = 1;
                    if (func_0200985c(data_020fd85a, data_021f4f44) != 0) {
                        self->enabled = 0;
                    }
                    if ((self->choice == 1 && self->enabled != 0) || (self->choice == 2 && self->enabled == 0)) {
                        switch (self->item) {
                            case 0:
                                if (func_020cce88() == 0) {
                                    return 0;
                                }
                                if (func_0200af6c(data_020fd82c) != 0 && self->enabled != 0) {
                                    return 0;
                                }
                                if (func_0200af6c(data_020fd82c) == 0 && self->enabled == 0) {
                                    return 0;
                                }
                                func_0207d534(self, 0x2B, 0x2C, 0x2D, self->choice);
                                break;
                            case 1:
                                if (self->oldEnabled != 0 && self->enabled != 0) {
                                    return 0;
                                }
                                if (self->oldEnabled == 0 && self->enabled == 0) {
                                    return 0;
                                }
                                func_0207d534(self, 0x2E, 0x2F, 0x30, self->choice);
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
                    func_0207ef2c(self->sprite, 0);
                    func_0207ee6c(self->sprite, 1, 0xC0004000, self->enabled != 0 ? 0x18 : 0x68, 0xB4, 0, 0, 0);
                    func_0200a060(data_020fdc60, 0, 8);
                    return 0;
                }
                break;
            }
            if (self->mode != 2) {
                func_02009f2c(data_020fdc60, 1);
            } else {
                func_02009f2c(data_020fdc60, 0);
            }
            self->state++;
            break;
        case 2:
            switch (self->item) {
                default:
                    func_0206d198(self, 1, 2, func_0207cb38(self, 2, -1, -1), 0x600);
                    break;
                case 0:
                    func_0206d198(self, 1, 2, func_0207cb38(self, 2, 0x16, 0x19), 0x600);
                    break;
                case 1:
                    func_0206d198(self, 1, 2, func_0207cb38(self, 2, 0x12, 0x15), 0x600);
                    break;
            }
            self->state++;
            break;
        case 3:
            if (self->skip != 0 || func_0207ce00(self, 1) != 0) {
                if (self->mode < 2) {
                    self->state++;
                } else {
                    self->state += 2;
                }
            }
            break;
        case 4:
            func_0207d3a4(self, 2);
            func_0207d760(self, self->item);
            self->state = 0x32;
            break;
        case 5:
            self->result = self->nextResult;
            self->state  = 0;
            self->mode   = 0;
            return 1;
        case 6:
            if (func_0207ce00(self, 0) != 0) {
                self->state = 0;
                self->step  = 0;
                func_0206d198(self, 1, 2, func_0207cb38(self, 2, -1, -1), 0x600);
            }
            break;
        case 0x14:
            switch (self->step) {
                case 0:
                    func_0200af74(data_020fd82c, 0);
                    self->step++;
                    break;
                case 1:
                    if (self->timer++ >= 0x14) {
                        func_020cceb8();
                        self->step  = 1;
                        self->state = 0x28;
                    }
                    break;
            }
            break;
        case 0x1E:
            switch (self->step) {
                case 0: {
                    s32 level = func_02082c90(data_0210bc08, 0);

                    func_020812f0(data_0210bc08, 0, 0x3F, 2, level, 0x10, 0);
                    func_020812f0(data_0210bc08, 1, 0x3F, 2, level, 0x10, 0);
                    self->step++;
                    break;
                }
                case 1:
                    if (func_02081550(data_0210bc08, 1) != 0) {
                        if (self->oldEnabled == 0) {
                            func_02097138(data_021046b8, 3);
                        } else {
                            func_02097138(data_021046b8, 2);
                        }
                        func_0200a77c(data_020fec48);
                        self->unk_0C();
                        self->unk_08(0);
                        self->result = 3;
                    }
                    break;
            }
            break;
        case 0x28:
            func_0206def0(self);
            switch (self->step) {
                case 0:
                    if (func_0207d0e4(self, 0) != 0) {
                        if (self->phase == 2) {
                            self->pressed = -1;
                            func_0206d198(self, 1, 2, func_0207cb38(self, 2, -1, -1), 0x600);
                            self->step++;
                            break;
                        }
                        self->step = 1;
                        switch (self->pressed) {
                            case -1:
                                self->step = 1;
                                return 0;
                            case 0:
                                if (func_020cce88() == 0) {
                                    func_0200af28(data_020fd82c, 0);
                                } else if (self->enabled != 0) {
                                    if (func_0200af6c(data_020fd82c) == 0) {
                                        self->state = 0x14;
                                        self->step  = 0;
                                    }
                                    func_0200af28(data_020fd82c, 1);
                                } else {
                                    func_0200af28(data_020fd82c, 0);
                                }
                                func_0206d198(self, 1, 2, func_0207cb38(self, 2, -1, -1), 0x600);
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
                    if (func_0207ce00(self, 0) != 0) {
                        self->state = 0;
                        self->step  = 0;
                        func_0206de80(self);
                    }
                    break;
            }
            break;
        case 0x32:
            switch (self->step) {
                case 0:
                    func_0206def0(self);
                    switch (self->item) {
                        case 0:
                            if (func_020cce88() == 0) {
                                self->state = 6;
                                self->step  = 0;
                            } else if (func_0200af6c(data_020fd82c) != 0) {
                                self->enabled = 1;
                            } else {
                                self->enabled = 0;
                            }
                            break;
                        case 1:
                            if (func_02097350(data_021046b8) != 0) {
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
                    func_0209a0c0(data_020f915c, self->item, self->choice);
                    self->step++;
                    break;
                case 1:
                    if (self->item != 0 && func_0200985c(data_020fd85a, data_021f4f34) != 0) {
                        if (func_020cce88() != 0) {
                            self->item = 0;
                        } else {
                            func_02009f2c(data_020fdc60, 2);
                            break;
                        }
                        func_0206d198(self, 1, 2, func_0207cb38(self, 2, 0x16, 0x19), 0x600);
                        self->enabled = func_0200af6c(data_020fd82c);
                        if (self->enabled != 0) {
                            func_0207d534(self, 0x2B, 0x2C, 0x2D, 1);
                        } else {
                            func_0207d534(self, 0x2B, 0x2C, 0x2D, 2);
                        }
                    } else if (self->item != 1 && func_0200985c(data_020fd85a, data_021f4f54) != 0) {
                        self->item = 1;
                        func_0206d198(self, 1, 2, func_0207cb38(self, 2, 0x12, 0x15), 0x600);
                        self->enabled = func_02097350(data_021046b8);
                        if (self->enabled != 0) {
                            func_0207d534(self, 0x2E, 0x2F, 0x30, 1);
                        } else {
                            func_0207d534(self, 0x2E, 0x2F, 0x30, 2);
                        }
                    } else {
                        u8 old = self->enabled;

                        if (func_0200985c(data_020fd85a, data_021f4f44) != 0) {
                            self->enabled = 0;
                        } else if (func_0200985c(data_020fd85a, data_021f4f04) != 0) {
                            self->enabled = 1;
                        }
                        if (old != self->enabled) {
                            func_0207ef2c(self->sprite, 0);
                            if (self->enabled != 0) {
                                func_0207ee6c(self->sprite, 1, 0xC0004000, 0x18, 0xB4, 0, 0, 0);
                            } else {
                                func_0207ee6c(self->sprite, 1, 0xC0004000, 0x68, 0xB4, 0, 0, 0);
                            }
                        }
                        if (func_0207d0e4(self, 0) != 0) {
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
                                if (func_020cce88() == 0) {
                                    self->step++;
                                } else if (self->enabled != 0) {
                                    func_0200af28(data_020fd82c, 1);
                                    self->state = 0x14;
                                    self->step  = 0;
                                } else {
                                    func_0200af28(data_020fd82c, 0);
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
