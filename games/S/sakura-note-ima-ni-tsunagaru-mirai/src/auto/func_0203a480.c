/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 started : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 stop : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 pause : 1;
    u32 b7 : 3;
    u32 b10 : 1;
    u32 finished : 1;
    u32 b12 : 1;
} Flags28;

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 2;
    u32 vertical : 1;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 b10 : 1;
    u32 b11 : 1;
    u32 b12 : 1;
    u32 b13 : 1;
    u32 b14 : 1;
    u32 b15 : 1;
    u32 b16 : 1;
    u32 b17 : 1;
    u32 b18 : 1;
    u32 b19 : 1;
    u32 b20 : 1;
    u32 b21 : 1;
    u32 b22 : 7;
    u32 b29 : 1;
} Flags2C;

typedef struct {
    s32 type;
    s32 x;
    s32 h;
    s32 unk0C;
    s32 unk10;
} Metric;

typedef struct {
    s32 flags;
    s32 handle;
} SoundRef;

typedef struct {
    u8 pad0[0x1C];
    s16 *text;
    s32 f20;
    s32 f24;
    Flags28 f28;
    Flags2C f2c;
    u8 pad30[0x40 - 0x30];
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4c;
    s32 f50;
    s32 f54;
    u8 pad58[0x70 - 0x58];
    s32 state;
    u8 pad74[0xE4 - 0x74];
    SoundRef sound;
    u8 padEC[0x1DC - 0xEC];
    s32 width;
    u8 pad1E0[0x1F4 - 0x1E0];
    Metric metric;
    u8 pad208[0x20C - 0x208];
    s32 f20c;
    u8 pad210[0x220 - 0x210];
    s32 baseX;
    s32 baseY;
    s32 x;
    s32 y;
    u8 pad230[0x244 - 0x230];
    s32 pos;
    s32 color;
    s32 wait;
    s32 waitTime;
    s32 playing;
    u8 pad258[0x25C - 0x258];
    s32 skipped;
    u8 pad260[0x264 - 0x260];
    s32 done;
} Obj;

extern M2C_UNK data_021ba59c;
extern M2C_UNK data_020b0580;

void func_020379d0(Obj *, s32, s32);
void func_020379bc(Obj *, s32, s32);
void func_020379ec(Obj *, s32, s32);
u8 func_02038b88(Obj *);
s32 func_02039e40(Obj *, s32);
s32 func_02038b30(Obj *, s16 *, s32, Metric *);
void func_020393d0(Obj *);
s32 func_02039d44(Obj *);
void func_0203914c(Obj *, s32);
void func_02038dc4(Obj *);
void func_02039604(Obj *);
void func_02038f58(Obj *);
void func_020359c4(void *, SoundRef *);
s32 func_02035af4(void *, SoundRef *);
void func_02039090(Obj *, s32, s32 *);
void func_02039fd4(Obj *, s32);
void func_02039d40(Obj *);
s32 func_02038de4(Obj *, s32);
void func_02038f20(Obj *);
void func_02035ce4(void *);
void func_02035b68(void *, s32, s32, s32, s32, s32, s32);
s32 func_02038d7c(Obj *);
void func_02035d6c(void *);
void func_02038b9c(Obj *);
void func_02037fa0(Obj *, s32, s32, s32, s32, s32);
void func_020382d0(Obj *, s32, s32, s32, s32, s32);
s32 func_02039cd0(Obj *, s32);
s32 func_02037a00(Obj *, s32, Metric *);
void func_0202ec50(void *, s32, s32);
void func_020392b8(Obj *);
void func_02039410(Obj *);
void func_02038dd4(Obj *);
void func_02039130(Obj *);
void func_0203977c(Obj *);
void func_02039444(Obj *, s32);


void func_0203a480(Obj *self) {
    s32 next = 0;

    if (self->done != 0) {
        return;
    }
    switch (self->state) {
    case 0:
        break;
    case 1:
        if (self->text != 0) {
            self->skipped = 0;
            if (self->f2c.vertical) {
                func_020379d0(self, 8, 8);
                self->f2c.b19 = 1;
            } else if (self->f2c.b18) {
                func_020379bc(self, 0xD, 0xC);
            }
            if (self->f2c.b21) {
                func_020379ec(self, 0x14, 0);
            }
            if (self->f2c.b12) {
                if (self->f2c.b9) {
                    self->f20c = 0;
                } else {
                    self->f20c = 0x1E;
                }
            }
            func_02039e40(self, func_02038b88(self));
        } else {
            self->f28.finished = 1;
            self->done = 1;
        }
        self->pos = 0;
        if (self->f2c.b13) {
            self->baseX = self->baseX != 0 ? self->baseX : 0xE;
        } else if (self->f2c.b14) {
            if (self->baseX == 0) {
                self->baseX += 0xF8 - self->width;
            } else {
                self->baseX = 0x100 - self->width - self->baseX;
            }
        } else {
            self->baseX += (0x100 - self->width) / 2;
        }
        self->x = func_02038b30(self, self->text, self->pos, &self->metric);
        self->y = 0;
        self->f54 = self->f40;
        func_020393d0(self);
        self->waitTime = func_02039d44(self);
        if (self->f2c.b20) {
            self->state = 2;
        } else {
            if (!self->f2c.b19) {
                func_0203914c(self, 0);
            }
            if (self->f2c.b7) {
 self->state = 4;
 } else {
 self->state = 7;
 }
            func_02038dc4(self);
        }
        self->f28.started = 1;
        break;
    case 2:
        if (!self->f2c.b19) {
            func_0203914c(self, 0);
            func_02039604(self);
            func_02038f58(self);
            self->state = 3;
        } else {
            if (self->f2c.b7) {
 self->state = 4;
 } else {
 self->state = 7;
 }
            func_02038dc4(self);
        }
        break;
    case 3:
        func_020359c4(&data_021ba59c, &self->sound);
        if (func_02035af4(&data_021ba59c, &self->sound) == 0) {
            if (self->f2c.b7) {
 self->state = 4;
 } else {
 self->state = 7;
 }
            func_02039090(self, 0, &self->baseX);
            func_02038dc4(self);
        }
        break;
    case 4:
        func_02039fd4(self, 1);
        func_02039d40(self);
        self->wait = self->waitTime;
        self->state = 5;
        break;
    case 5:
        func_02039d40(self);
        if (self->f2c.b1) {
            if (func_02038de4(self, 1) != 0) {
                func_02038f20(self);
                next = 1;
            }
        } else if (self->f2c.b6) {
            if (func_02038de4(self, 0) != 0) {
                self->wait--;
            }
            if (self->wait <= 0) {
                next = 1;
            } else if (func_02038de4(self, 1) != 0) {
                func_02038f20(self);
                next = 1;
            }
        } else {
            if (func_02038de4(self, 0) != 0) {
                self->wait--;
            }
            if (self->wait <= 0) {
                next = 1;
            }
        }
        if (next) {
            if (self->playing != 0) {
                func_02035ce4(&data_021ba59c);
                self->playing = 0;
            }
            if (self->f28.stop) {
                self->state = 0xC;
            } else {
                self->state = 6;
            }
        } else if (self->f2c.b1 || self->f2c.b6) {
            if (self->playing == 0) {
                if (!self->f2c.b29) {
                    func_02035b68(&data_021ba59c, self->f24, 1, 0, self->baseX, self->baseY, 1);
                } else {
                    func_02035b68(&data_021ba59c, self->f24, 1, 0, self->baseX, self->baseY, 0);
                }
                self->playing = 1;
            } else if (func_02038d7c(self) != 0) {
                func_02035d6c(&data_021ba59c);
            }
        }
        break;
    case 6:
        self->f28.pause = 0;
        self->x = func_02038b30(self, self->text, self->pos, &self->metric);
        self->y = 0;
        func_02038b9c(self);
        self->waitTime = func_02039d44(self);
        self->state = 4;
        break;
    case 7:
        self->state = 8;
        if (self->f2c.b17) {
            func_02039fd4(self, 0);
            break;
        }
    case 8: {
        s32 end = 0;

        func_02039d40(self);
        self->skipped = 0;
        do {
            s32 c = self->text[self->pos];
            switch (c) {
            case -10:
                self->f54 = self->f44;
                break;
            case -11:
                self->f54 = self->f48;
                break;
            case -14:
                self->f54 = self->f4c;
                break;
            case -19:
            case -18:
            case -17:
            case -16:
            case -15:
            case -13:
                self->f54 = self->f50;
                break;
            case -35:
                self->f54 = self->f40;
                break;
            case -1:
                self->x = func_02038b30(self, self->text, self->pos + 1, &self->metric);
                end = 1;
                self->y += self->metric.h;
                break;
            case -2:
                end = 1;
                self->f28.pause = 1;
                break;
            case -3:
                end = 1;
                self->f28.stop = 1;
                break;
            case -9:
            case -8:
            case -7:
            case -6:
            case -5:
            case -4:
                self->color = c;
                break;
            case -12:
                self->x += func_02037a00(self, -12, &self->metric);
                end = 1;
                break;
            case -30:
                break;
            default:
                if (!self->f2c.vertical) {
                    if (self->f24 != 0) {
                        func_02037fa0(self, self->f20, self->color, c, self->x, self->y);
                    } else {
                        func_020382d0(self, self->f20, self->color, c, self->x, self->y);
                    }
                }
                func_02039cd0(self, self->text[self->pos]);
                self->x += func_02037a00(self, self->text[self->pos], &self->metric);
                end = 1;
                break;
            }
            self->pos++;
        } while (end == 0);
        if (self->f28.stop) {
            if (!self->f2c.b8) {
                self->wait = func_02039d44(self);
            } else if (self->f2c.b15) {
                self->wait = 1;
            } else {
                if (self->f2c.b16) {
                    self->wait = 0xC;
                } else {
                    self->wait = 3;
                }
            }
            self->state = 0xA;
        } else if (self->f28.pause) {
            self->wait = func_02039d44(self);
            self->state = 0xB;
        } else {
            if (self->f2c.b15) {
                self->wait = 1;
            } else {
                if (self->f2c.b16) {
                    self->wait = 0xC;
                } else {
                    self->wait = 3;
                }
            }
            self->state = 9;
        }
        break;
    }
    case 9:
        func_02039d40(self);
        if (!self->f2c.b11) {
            if (func_02038de4(self, 2) != 0) {
                self->wait = 0;
            }
            if (func_02038de4(self, 3) != 0) {
                self->skipped = 1;
                self->wait = func_02039d44(self);
                func_02039fd4(self, 1);
                if (self->f28.stop) {
                    self->state = 0xA;
                } else {
                    self->state = 0xB;
                }
            }
        }
        if (func_02038de4(self, 0) != 0) {
            self->wait--;
        }
        if (self->wait <= 0) {
            self->state = 8;
        }
        break;
    case 10:
    case 11:
        if (self->f2c.b1) {
            if (func_02038de4(self, 1) != 0) {
                func_02038f20(self);
                next = 1;
            }
        } else if (self->f2c.b6) {
            if (func_02038de4(self, 0) != 0) {
                self->wait--;
            }
            if (self->wait <= 0) {
                func_02038f20(self);
                next = 1;
            } else if (func_02038de4(self, 1) != 0) {
                next = 1;
            }
        } else {
            if (self->skipped == 1) {
                if (self->f2c.b8) {
                    self->wait = 2;
                }
                self->skipped = 0;
            } else {
                if (func_02038de4(self, 0) != 0) {
                    self->wait--;
                }
            }
            if (self->wait <= 0) {
                next = 1;
            }
        }
        if (next) {
            if (self->playing != 0) {
                func_02035ce4(&data_021ba59c);
                self->playing = 0;
            }
            if (self->state == 0xA) {
                self->state = 0xC;
            } else {
                self->f28.pause = 0;
                self->x = func_02038b30(self, self->text, self->pos, &self->metric);
                self->y = 0;
                func_02038b9c(self);
                self->state = 7;
            }
        } else if (self->f2c.b1 || self->f2c.b6) {
            if (self->playing == 0) {
                if (!self->f2c.b29) {
                    func_02035b68(&data_021ba59c, self->f24, 1, 0, self->baseX, self->baseY, 1);
                } else {
                    func_02035b68(&data_021ba59c, self->f24, 1, 0, self->baseX, self->baseY, 0);
                }
                self->playing = 1;
            } else if (func_02038d7c(self) != 0) {
                func_02035d6c(&data_021ba59c);
            }
        }
        break;
    case 12:
        if (!self->f2c.b8) {
            if (!self->f2c.b19 && self->f2c.b20) {
                self->state = 0xD;
            } else {
                self->f28.b4 = 1;
                if (self->sound.handle != 0) {
                    func_0202ec50(&data_020b0580, 0, 9);
                }
                func_020392b8(self);
                func_02039410(self);
                self->f28.b10 = 1;
                self->state = 0xF;
            }
        } else {
            self->f28.b5 = 1;
        }
        break;
    case 13:
        func_02038dd4(self);
        func_02039130(self);
        func_0203977c(self);
        func_0202ec50(&data_020b0580, 0, 9);
        self->state = 0xE;
        break;
    case 14:
        func_020359c4(&data_021ba59c, &self->sound);
        if (func_02035af4(&data_021ba59c, &self->sound) == 0) {
            self->f28.b4 = 1;
            if (self->sound.handle != 0) {
                func_0202ec50(&data_020b0580, 0, 9);
            }
            func_020392b8(self);
            func_02039410(self);
            self->f28.b10 = 1;
            self->state = 0xF;
        }
        break;
    case 15:
        if (self->f28.b12) {
            self->f28.finished = 1;
            self->done = 1;
        }
        break;
    case 16:
        self->f28.b4 = 1;
        self->state = 0x11;
        break;
    case 17:
        self->f28.finished = 1;
        self->done = 1;
        break;
    case 18:
        break;
    }
    func_02039444(self, 0);
}
