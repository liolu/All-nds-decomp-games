#include "m2c.h"

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x2A0];
    s16 language;
    u8 unk_2AE[0x43E - 0x2AE];
    s16 step;
    s16 timer;
    s16 count;
    u8 unk_444[0x578 - 0x444];
    f32 offsets[5];
    s16 selected;
    s16 idle;
    f32 scroll;
    u8 unk_594[8];
    s16 choice;
    u8 cursor;
    u8 unk_59F;
    s16 cursorX;
    s16 cursorY;
    u8 unk_5A4[0x5B4 - 0x5A4];
    s16 unk_5B4;
    u8 unk_5B6[0x6CE - 0x5B6];
    s16 image;
    s16 unk_6D0;
    s16 frame;
    s16 phase;
} Obj;

extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_0210f110[];
extern u8 data_ov028_022068ec[];
extern u8 data_ov028_022068bc[];
extern u8 data_ov028_022068cc[];
extern u8 data_ov028_022068ac[];
s32 func_020098f0(void *, void *);
void func_02009d00(void *, s16);
void func_02009e1c(void *, s32);
void func_0200a0f4(void *, s32, s32);
void func_0200a3b8(void *, s32, s32, s32);
void func_0200a52c(void *, s16, s16, s32, s16);
void func_02027530(void *, s32);
void func_02027c34(void *, s32);
void func_02027cbc(void *, s32);
void func_02027f04(void *, s16);
void func_02065a08(Obj *, s32, s32);
void func_02065cb4(Obj *);
void func_02065cd0(Obj *);
s32 func_02082d64(void *, s32);

s32 func_ov028_02202950(Obj *self) {
    s32 last;

    switch (self->step) {
        case 0:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->cursorX = 0x30;
                self->cursorY = 0x47;
                self->cursor  = 1;
                self->step++;
                self->idle = -1;
            }
            break;
        case 1:
            if (self->idle >= 0) {
                self->idle++;
            }
            if (func_020098f0(data_02100d3a, data_ov028_022068ac) != 0) {
                self->cursor   = 0;
                self->selected = 0;
                self->choice   = 0;
                self->step     = 100;
                func_0200a0f4(data_02101140, 3, 0x30);
            }
            if (func_020098f0(data_02100d3a, data_ov028_022068ec) != 0) {
                self->idle     = -1;
                self->selected = 1;
                self->step     = 200;
                func_0200a3b8(data_02101140, -1, 0, 8);
                func_0200a0f4(data_02101140, 3, 0x30);
            }
            if (func_020098f0(data_02100d3a, data_ov028_022068bc) != 0) {
                self->idle     = -1;
                self->selected = 2;
                self->step     = 200;
                func_0200a3b8(data_02101140, -1, 0, 8);
                func_0200a0f4(data_02101140, 3, 0x30);
            }
            if (func_020098f0(data_02100d3a, data_ov028_022068cc) != 0) {
                self->idle     = -1;
                self->selected = 3;
                self->choice   = 3;
                self->step     = 700;
                func_0200a3b8(data_02101140, -1, 0, 8);
                func_0200a0f4(data_02101140, 3, 0x30);
            }
            if (self->idle > 300) {
                switch (self->choice) {
                    case 0:
                        if (self->unk_5B4 == 1) {
                            self->step  = 400;
                            self->phase = 0;
                        } else {
                            self->step  = 500;
                            self->count = 0;
                        }
                        break;
                    case 3:
                        self->step = 705;
                        break;
                }
            }
            break;
        case 400:
            switch (self->phase) {
                case 0:
                    func_02027c34(self->unk_00C, 0x3C);
                    func_02065a08(self, 1, 0x18);
                    func_02027530(self->unk_00C, -1);
                    self->count = 0x32;
                    self->phase++;
                    break;
                case 1:
                    self->count--;
                    if (self->count <= 0) {
                        self->frame = 1;
                        self->phase++;
                    }
                    break;
                case 2:
                    self->image = self->frame;
                    switch (self->language) {
                        case 1:
                            last = 2;
                            break;
                        case 0:
                        default:
                            last = 3;
                            break;
                    }
                    self->frame++;
                    if (self->frame > last) {
                        self->step = 300;
                        func_02027530(self->unk_00C, -1);
                        self->frame = 0;
                        self->count = 0;
                        self->phase = 0;
                    }
                    break;
            }
            break;
        case 500:
            switch (self->count) {
                case 0:
                    func_02065a08(self, 1, 0x18);
                    func_02027530(self->unk_00C, -1);
                    switch (self->language) {
                        case 1:
                            func_02009d00(data_02101140, 0x1C);
                            break;
                        case 0:
                        default:
                            func_02009d00(data_02101140, 0x1B);
                            break;
                    }
                    self->count++;
                    break;
                default:
                    self->count++;
                    break;
                case 500:
                    switch (self->language) {
                        case 1:
                            self->image = 3;
                            break;
                        case 0:
                        default:
                            self->image = 4;
                            break;
                    }
                    self->count++;
                    break;
                case 501:
                    switch (self->language) {
                        case 1:
                            self->image = 4;
                            break;
                        case 0:
                        default:
                            self->image = 5;
                            break;
                    }
                    self->count++;
                    break;
                case 600:
                    func_02009e1c(data_02101140, 0x1E);
                    self->count = 0;
                    self->timer = 0;
                    func_02027f04(self->unk_00C, 2);
                    self->step = 302;
                    break;
            }
            break;
        case 100:
            self->timer = 15;
            self->step++;
            break;
        case 101:
            self->timer--;
            if (self->timer >= 0) {
                self->offsets[0] += 0.44f;
                if (self->offsets[3] > 0.0f) {
                    self->offsets[3] -= 2.2f;
                }
            } else {
                self->offsets[0] = 6.6f;
                self->offsets[3] = 0.0f;
                self->step       = 1;
                self->idle       = 0;
                func_0200a0f4(data_02101140, 4, 0x30);
            }
            break;
        case 200:
            self->timer = 6;
            self->step++;
            break;
        case 201:
            self->timer--;
            if (self->timer >= 0) {
                self->offsets[self->selected] += 1.1f;
            } else {
                self->offsets[self->selected] = 6.6f;
                if (self->offsets[0] == 6.6f || self->offsets[3] == 6.6f) {
                    self->timer = 3;
                    self->step++;
                } else {
                    self->timer = 6;
                    self->step  = 203;
                }
            }
            break;
        case 202:
            self->timer--;
            if (self->timer >= 0) {
                if (self->offsets[0] > 0.0f) {
                    self->offsets[0] -= 2.2f;
                }
                if (self->offsets[3] > 0.0f) {
                    self->offsets[3] -= 2.2f;
                }
            } else {
                self->offsets[0] = 0.0f;
                self->offsets[3] = 0.0f;
                self->choice     = -1;
                self->timer      = 15;
                self->step++;
            }
            break;
        case 203:
            self->timer--;
            if (self->timer < 0) {
                self->timer = 6;
                self->step++;
            }
            break;
        case 204:
            self->timer--;
            if (self->timer >= 0) {
                self->offsets[self->selected] -= 1.1f;
            } else {
                self->offsets[self->selected] = 0.0f;
                self->step                    = 1;
            }
            break;
        case 300:
            self->count++;
            if (self->count > 0) {
                func_02065cb4(self);
                func_02027f04(self->unk_00C, 0);
                self->step++;
                self->count = 0;
            }
            break;
        case 301:
            self->count++;
            if (self->count > 0x78) {
                self->timer = 0x3C;
                self->step++;
                self->count = 0;
            }
            break;
        case 302:
            self->timer--;
            if (self->timer < 0) {
                func_0200a3b8(data_02101140, -1, 0x3C, 8);
                func_02027cbc(self->unk_00C, 0x3C);
                self->step++;
            }
            break;
        case 303:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->step = 0;
                return 1;
            }
            break;
        case 700:
            self->timer = 15;
            self->step++;
            break;
        case 701:
            self->timer--;
            if (self->timer >= 0) {
                self->offsets[self->selected] += 0.44f;
            } else {
                self->offsets[self->selected] = 6.6f;
                self->idle                    = 0;
                if (self->offsets[0] == 6.6f) {
                    self->timer = 3;
                    self->step++;
                } else {
                    self->timer = 6;
                    self->step  = 703;
                }
            }
            break;
        case 702:
            self->timer--;
            if (self->timer >= 0) {
                self->offsets[0] -= 2.2f;
            } else {
                self->offsets[0] = 0.0f;
                self->timer      = 15;
                self->step++;
            }
            break;
        case 703:
            func_0200a0f4(data_02101140, 4, 0x30);
            self->timer = 0;
            self->step++;
            break;
        case 704:
            self->timer++;
            func_0200a52c(data_02101140, 4, self->timer * 10, 1, 0x30);
            if (self->timer >= 16) {
                self->timer = 0;
                self->step  = 1;
            }
            break;
        case 705:
            func_0200a52c(data_02101140, 4, 0, 1, 0x30);
            func_0200a3b8(data_02101140, 4, 3, 0x30);
            func_0200a0f4(data_02101140, 5, 0x30);
            self->offsets[3] -= 0.1f;
            func_02027f04(self->unk_00C, 3);
            func_02027c34(self->unk_00C, 0x3C);
            func_02065cd0(self);
            func_02027530(self->unk_00C, -1);
            self->timer = 0x78;
            self->step  = 302;
            break;
    }
    if (self->offsets[0] == 6.6f) {
        self->scroll += 1.0f;
    } else if (self->offsets[3] == 6.6f) {
        self->scroll += 32.0f;
    }
    return 0;
}
