/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov001_021cbac0 = func_ov001_021cbac0 */
#include "m2c.h"

extern "C" {

typedef struct { s32 x; s32 y; } Pos;
typedef struct { u16 a; u16 b; u16 c; u16 d; } Msg;
typedef struct { s32 v[16]; } Order;

typedef struct {
    s32 unk0;
    u8 pad4[0x1DC - 4];
    s32 order[16];
    void *obj[16];
    void *num[4];
    void *icon;
    s32 snd0;
    s32 snd1;
    s32 snd2;
    s32 snd3;
    s32 unk280;
    Pos pos[16];
    s32 unk304;
    s32 unk308;
    s32 unk30C;
    s32 unk310;
    s32 unk314;
    s32 unk318;
    s32 unk31C;
    s32 time;
} Self;

typedef struct { u16 unk0; u16 keys; } Input;

void func_02031348(s32, s32);
void func_020313a4(s32, s32);
s32 func_02031400(void);
s32 func_0203141c(void);
void func_01ffebc8(void);
void func_02082df0(void *, s32);
void func_02082efc(void *);
void func_02031464(void *, s32);
void func_02031a64(void *);
void func_02033ec4(s32);
void func_02033efc(s32);
void func_02034170(s32);
u16 func_0202c0c8(u16, u16);
s32 func_0203dfb4(void *, s32, s32, u16, u16, u16, u16);
void *func_0203c76c(void *, s32);
void func_0203c88c(void *, void *);
void func_0203ea8c(void *);
void func_0203ea9c(void *);
void func_0203ef50(void *, s32);
void func_0203ebdc(void *, s32, s32);
void func_0203ec00(void *, s32);
s32 func_0202eb38(void *, s32, s32, s32, s32);
s32 func_0202ebfc(void *, s32, s32, s32);
s32 func_0202ec50(void *, s32, s32);
s32 func_0202ec9c(void *, s32, s32, s32, s32);
void func_0202ee00(void *, s32, s32, s32);
void func_0202ee88(void *, s32);
s32 func_0202f084(void *, s32);
s32 func_0202f0f0(void *, s32);
s32 func_0202d9f4(s32);
void func_02033370(s32, s32, s32, s32, s32, s32);
void func_ov001_021cc59c(Self *, s32, s32);
void func_0206ea6c(s32);
s32 func_0206ea98(void);

extern u8 data_02093b20[];
extern u8 data_02093e28[];
extern u16 data_02093842;
extern u8 data_020b0580[];
extern u8 data_021bca48[];
extern Input data_020af544;
extern const Msg data_ov001_021d0bc4[];
extern const Order data_ov001_021d0bd4;

s32 func_ov001_021cbac0(Self *self) {
    s32 state;
    s32 i;
    s32 fade;
    s32 count;
    s32 running;
    s32 wait;
    Order tbl;

    func_02031348(1, -16);
    func_020313a4(1, -16);
    while (func_02031400()) {
        func_01ffebc8();
    }
    func_02082df0((u8 *) self + 4, 0x3B);
    func_02031464(data_02093b20, 0);
    func_02031a64(data_02093e28);
    func_01ffebc8();
    func_02033ec4(0);
    func_02033ec4(1);
    func_02034170(1);
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3);
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 1;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 2;
    *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & ~3) | 3;
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1500;
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3);
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 1;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 3;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1400;
    {
        s32 m = func_0202c0c8(0, 1);

        for (i = 0; i < 16; i++) {
            self->obj[i] = func_0203c76c(data_021bca48, func_0203dfb4(data_021bca48, 0, -1, data_ov001_021d0bc4[m].a,
                data_ov001_021d0bc4[m].b, data_ov001_021d0bc4[m].c, data_ov001_021d0bc4[m].d));
            func_0203ea9c(self->obj[i]);
        }
    }
    for (i = 0; i < 4; i++) {
        self->num[i] = func_0203c76c(data_021bca48, func_0203dfb4(data_021bca48, 0, -1, 0xC68, 0xC66, 0xC67, 0xC69));
        func_0203ef50(self->num[i], 0);
        if (i >= 2) {
            func_0203ebdc(self->num[i], (0x98 - i * 8) << 12, 0x8000);
        } else {
            func_0203ebdc(self->num[i], (0xA0 - i * 8) << 12, 0x8000);
        }
        func_0203ea9c(self->num[i]);
    }
    self->icon = func_0203c76c(data_021bca48, func_0203dfb4(data_021bca48, 0, -1, 0xC68, 0xC66, 0xC67, 0xC69));
    func_0203ef50(self->icon, 0xB);
    func_0203ebdc(self->icon, 0x80000, 0x8000);
    func_0203ea9c(self->icon);
    self->time = 0;
    self->unk304 = 0;
    self->unk308 = 0;
    self->snd0 = func_0202eb38(data_020b0580, 1, 0x14, 0, 0);
    self->snd2 = func_0202eb38(data_020b0580, 0, 0x9B, 0, 0);
    while (!func_0202d9f4(func_0202f0f0(data_020b0580, self->snd2))) {
        func_01ffebc8();
    }
    {
        Order base = data_ov001_021d0bd4;

        state = 0;
        running = 1;
        fade = 0;
        wait = 0;
        count = 0;
        do {
            switch (state) {
            case 0:
                self->snd1 = func_0202ebfc(data_020b0580, 0x14, 0x7F, 0x1E);
                func_02033370(0x4C, 0x4D, 0x4E, 2, 0, 1);
                func_02033370(0x49, 0x4A, 0x4B, 6, 0, 1);
                func_02031348(0x1E, 0);
                func_020313a4(0x1E, 0);
                state = 1;
                break;
            case 1:
                if (!func_02031400()) {
                    if (data_020af544.keys & 1) {
                        func_0202ec9c(data_020b0580, 0, 9, 0x7F, 1);
                        func_02031348(0x1E, -16);
                        state = 4;
                    }
                }
                break;
            case 4:
                if (!func_02031400()) {
                    func_02033370(0x46, 0x47, 0x48, 2, 0, 1);
                    self->unk31C = -1;
                    self->unk30C = 0;
                    self->unk314 = 0xF;
                    for (i = 0; i < 4; i++) {
                        func_0203ea8c(self->num[i]);
                    }
                    func_0203ea8c(self->icon);
                    {
                        s32 j;

                        tbl = base;
                        for (j = 0; j < 16; j++) {
                            if (tbl.v[0] != -1) {
                                self->order[j] = tbl.v[j];
                            } else {
                                self->order[j] = j;
                            }
                            func_0203ef50(self->obj[self->order[j]], self->order[j]);
                            self->pos[self->order[j]].x = ((j % 4) * 32 + 0x50) << 12;
                            self->pos[self->order[j]].y = ((j / 4) * 32 + 0x30) << 12;
                            if (self->order[j] == 0xF) {
                                self->unk314 = j;
                                func_0203ea9c(self->obj[self->order[j]]);
                            } else {
                                func_0203ea8c(self->obj[self->order[j]]);
                            }
                        }
                        func_02031348(0x1E, 0);
                        if (tbl.v[0] != -1) {
                            state = 6;
                        } else {
                            state = 5;
                        }
                    }
                }
                break;
            case 5:
                if (!func_02031400()) {
                    if (self->unk30C == 0) {
                        if (++count > 30) {
                            self->unk31C = -1;
                            state = 6;
                        } else {
                            s32 prev = self->unk31C;
                            s32 again = 1;

                            do {
                                self->unk31C = func_0202c0c8(0, 3);
                                switch (self->unk31C) {
                                case 0:
                                    if (prev != 1) {
                                        again = 0;
                                    }
                                    break;
                                case 1:
                                    if (prev != 0) {
                                        again = 0;
                                    }
                                    break;
                                case 2:
                                    if (prev != 3) {
                                        again = 0;
                                    }
                                    break;
                                case 3:
                                    if (prev != 2) {
                                        again = 0;
                                    }
                                    break;
                                }
                            } while (again);
                        }
                    }
                    func_ov001_021cc59c(self, self->unk31C, 0x4000);
                }
                break;
            case 6:
                if (!func_02031400()) {
                    u8 digits[4];
                    s32 n;
                    s32 t = self->time / 60;
                    s32 sec = t % 60;
                    s32 min = t / 60;
                    digits[0] = sec % 10;
                    digits[1] = sec / 10;
                    digits[2] = min % 10;
                    digits[3] = min / 10;
                    for (n = 0; n < 4; n++) {
                        func_0203ef50(self->num[n], digits[n]);
                    }
                    if (self->time >= 0x57E04) {
                        self->time = 0x57E04;
                    } else if (self->time == 0) {
                        self->snd3 = func_0202ec50(data_020b0580, 0x9B, 0);
                    }
                    self->time++;
                    if (self->unk30C == 0) {
                        u16 keys = data_020af544.keys;

                        if (keys & 0x40) {
                            self->unk31C = 0;
                        } else if (keys & 0x80) {
                            self->unk31C = 1;
                        } else if (keys & 0x10) {
                            self->unk31C = 2;
                        } else if (keys & 0x20) {
                            self->unk31C = 3;
                        } else if (keys & data_02093842) {
                            func_0202ec9c(data_020b0580, 0, 8, 0x7F, 1);
                            state = 9;
                        }
                    }
                    if (self->unk31C != -1) {
                        func_ov001_021cc59c(self, self->unk31C, 0x4000);
                        if (self->unk30C == 0) {
                            s32 ok;

                            self->unk31C = -1;
                            if (self->unk310 != 0) {
                                func_0202ec9c(data_020b0580, 0, 0x29, 0x7F, 1);
                                self->unk310 = 0;
                            }
                            i = 0;
                            ok = 1;
                            for (; i < 16; i++) {
                                if (i != self->order[i]) {
                                    ok = 0;
                                    break;
                                }
                            }
                            if (ok) {
                                state = 7;
                                func_0202ec50(data_020b0580, 0, 6);
                            }
                        }
                    }
                }
                break;
            case 7:
                if (fade < 0x1F) {
                    fade++;
                    func_0203ec00(self->obj[15], fade);
                    func_0203ea8c(self->obj[15]);
                } else {
                    if (wait++ > 0x78) {
                        state = 9;
                    }
                }
                break;
            case 9:
                func_02031348(0x1E, -16);
                func_0202ee00(data_020b0580, self->snd1, 0, 0x1E);
                state = 10;
                break;
            case 10:
                if (!func_02031400()) {
                    running = 0;
                }
                break;
            }
            for (i = 0; i < 16; i++) {
                func_0203ebdc(self->obj[i], self->pos[i].x, self->pos[i].y);
            }
            func_01ffebc8();
        } while (running);
    }
    func_020313a4(0x1E, -16);
    while (func_0203141c()) {
        func_01ffebc8();
    }
    func_0202ee88(data_020b0580, self->snd3);
    func_0202ee88(data_020b0580, self->snd1);
    while (func_0202f084(data_020b0580, self->snd1)) {
        func_01ffebc8();
    }
    func_0202ee88(data_020b0580, self->snd2);
    func_0202ee88(data_020b0580, self->snd0);
    for (i = 0; i < 16; i++) {
        func_0203c88c(data_021bca48, self->obj[i]);
    }
    for (i = 0; i < 4; i++) {
        func_0203c88c(data_021bca48, self->num[i]);
    }
    func_0203c88c(data_021bca48, self->icon);
    func_0206ea6c(0xFE);
    do {
        func_01ffebc8();
    } while (func_0206ea98());
    func_02033efc(1);
    func_02033efc(0);
    func_02034170(0);
    func_02082efc((u8 *) self + 4);
    return 1;
}
}
