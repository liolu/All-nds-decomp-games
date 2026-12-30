#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Child {
    s8 pad_00[0x4C];
    s8 unk_4C[4];
};

struct Obj {
    virtual void v0(s32);
    virtual void v1(s32);
    virtual void v2(s32);
    virtual void v3(s32);
    virtual void v4(s32);
    virtual void v5(s32);
    virtual void v6(s32);
    virtual void v7(s32);
    virtual void v8(s32);
    virtual void v9(s32);
    virtual void v10(s32);

    s8 pad_00004[0x164];
    s8 camera[0x54];
    s8 world[0x184];
    s32 result;
    s32 state;
    s8 pad_00348[0x8];
    s32 unk_00350;
    s32 unk_00354;
    s16 unk_00358;
    s16 unk_0035A;
    s8 pad_0035C[0x4];
    s32 room;
    s8 pad_00364[0x1429C];
    f32 angle;
    s8 pad_14604[0xC];
    s32 unk_14610;
    s16 unk_14614;
    s16 unk_14616;
    s8 pad_14618[0x20];
    s16 unk_14638;
    s16 unk_1463A;
    Child *child;
    s8 pad_14640[0xEC4];
    s32 unk_15504;
    Vec3 unk_15508;
    Vec3 unk_15514;
    Vec3 unk_15520;
    Vec3 unk_1552C;
    void *unk_15538;
    s32 unk_1553C;
    s8 pad_15540[0xC];
    s32 unk_1554C;
    s8 pad_15550[0x8];
    u8 unk_15558;
    u8 unk_15559;
    s8 pad_1555A[0x6];
    s16 *unk_15560;
    s8 pad_15564[0x4];
    s16 unk_15568;
    s8 pad_1556A[0x66];
    f32 unk_155D0;
    u8 unk_155D4;
    s8 pad_155D5;
    s16 unk_155D6;
    s8 pad_155D8;
    u8 unk_155D9;
    s8 pad_155DA[0xD6];
    s16 unk_156B0;
    u8 unk_156B2;
    u8 unk_156B3;
    u8 unk_156B4;
};

struct Global {
    s8 unk_00[6];
    s16 unk_06;
    s8 unk_08[4];
    u8 unk_0C;
    s8 unk_0D[0x29];
    u8 unk_36;
};

struct Record {
    u16 id;
};

struct Status {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
};

struct Chapter {
    s16 day;
    s16 hour;
    const char *name;
};

extern "C" {
s32 func_0200953c(void *, s32);
s32 func_02009574(void *, s32);
s32 func_0200983c(void *);
void func_02028320(Child *, s32);
void func_02028348(Child *, s32, s32, s32, s32);
s32 func_020285e4(Child *, s32, s16);
s32 func_0202c344(Obj *);
void func_0202c9a8(Obj *);
void func_0202cc38(Obj *, s32);
void func_0202cf3c(Obj *);
s32 func_0202dfa4(Obj *);
s32 func_0202e238(Obj *);
void func_0202e598(Obj *);
void func_0202e820(Obj *);
void func_0202eacc(Obj *);
s32 func_0202eb74(Obj *);
void func_0202ec64(Obj *);
s32 func_0202f630(Obj *);
void func_02055440(void *);
void func_02054cbc(void *, const char *);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
void func_0208a1b4(void *, s32, s32, const char *, s32);
void func_0208a3ac(void *, s32);
void func_02097184(Global *, s16);
void func_020971a0(Global *, const Vec3 *, f32);
s32 func_02097328(Global *);
void func_02097330(Global *, s32);
void func_0209737c(Global *, s32);
void func_0209739c(Global *, s32);
Status *func_02097770(Record *);
u16 func_02097e6c(Record *);
void func_0209838c(Record *);
void func_02098678(Record *, u32);
void func_020986b0(Record *, u32);
void func_02098778(Record *);
s32 func_02098848(Record *);
void func_02098870(Record *, const char *);
s32 func_02098884(Record *);
s32 func_02098890(Record *);
void func_02098be8(Record *, s32);
s32 func_02098bf4(Record *);
s32 func_02098c64(Record *);
void func_02098c7c(Record *, s32);
s32 func_02098cf8(Record *);
void func_0209a0c8(const char *, ...);
void *func_0209be04(void *);
void *func_0209be1c(void *);
s32 func_0209c12c(u16);
s32 func_0209c180(s32);
void func_0209c878(void *, f32);
void func_0209e734(void *, f32);
Vec3 *func_0209f5c0(void *);
f32 func_0209f5cc(void *);
s32 func_020b5bcc(void *, s32);
void func_020bf260(void);
s32 func_020cd870(const char *, const char *, u32);
void func_020d0504(char *, const char *, ...);
extern const Chapter data_020dfb94[];
extern const char data_020ed744[];
extern const char data_020ed9b8[];
extern const char data_020eda34[];
extern const char data_020eda38[];
extern f32 data_020fdbc4;
extern u8 data_020fdd40[];
extern u8 data_020fdd5a[];
extern u8 data_02100ec4[];
extern u8 data_02102044[];
extern Global data_02104738;
extern u8 data_0210bc88[];
extern Record data_0211020c;

static inline void Copy(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void Animate(Obj *self) {
    s32 g;
    s32 phase;
    f32 next;
    u8 reset;
    func_0209c878(func_0209be04(self->world), data_020fdbc4);
    next = data_020fdbc4;
    next += 0.75f;
    reset          = data_02104738.unk_36;
    phase          = (int) &data_020fdbc4;
    g              = (int) &data_02104738;
    *(f32 *) phase = next;
    if (reset != 0) {
        ((Global *) g)->unk_36 = 0;
        *(f32 *) phase         = 0.0f;
    }
}

static inline void SetFade(Obj *self, s16 kind) {
    self->unk_00354 = 0xE;
    self->unk_00358 = kind;
    self->unk_0035A = 0xA;
}

void func_0202b1e0(Obj *self) {
    char title[256];

    if (self->state != 1) {
        self->unk_15568 = 0;
    }
    switch (self->state) {
        case 0:
            if ((self->unk_156B4 == 0 && func_0200983c(data_020fdd5a) != 0) || func_0200953c(data_020fdd40, 3) != 0 ||
                func_0200953c(data_020fdd40, 2) != 0 || func_0200953c(data_020fdd40, 0) != 0 ||
                func_0200953c(data_020fdd40, 1) != 0) {
                self->state = 1;
            } else if (self->unk_156B4 != 0) {
                self->unk_156B4 = 0;
                self->state     = 1;
            }
            Animate(self);
            Copy(&self->unk_15514, func_0209f5c0(self->camera));
            Copy(&self->unk_1552C, &self->unk_15514);
            if (func_02097328(&data_02104738) != 0) {
                func_02097330(&data_02104738, 0);
                Copy(&self->unk_15508, func_0209f5c0(self->camera));
            }
            self->unk_1463A = -1;
            self->unk_14638 = -1;
            self->unk_15504 = 0;
            self->unk_1553C = 0;
            self->v10(0);
            if (func_0202dfa4(self) == 0) {
                func_0202e598(self);
                func_0202e820(self);
                func_0202eacc(self);
            }
            self->unk_156B3 = 0;
            break;
        case 1: {
            s32 found;

            func_0209e734(func_0209be1c(self->world), self->unk_155D0);
            if (self->unk_155D4 != 0) {
                self->unk_155D0 += 5.0f;
                if (self->unk_155D0 > 31.0f) {
                    self->unk_155D4 = 0;
                    self->unk_155D0 = 31.0f;
                }
            } else {
                self->unk_155D0 -= 5.0f;
                if (self->unk_155D0 < 26.0f) {
                    self->unk_155D4 = 1;
                    self->unk_155D0 = 26.0f;
                }
            }
            Animate(self);
            if (func_02009574(data_020fdd40, 6) != 0) {
                func_02098678(&data_0211020c, 0);
            } else if (func_02009574(data_020fdd40, 7) != 0) {
                func_020986b0(&data_0211020c, 0);
            }
            found = 0;
            Copy(&self->unk_15520, &self->unk_15514);
            self->unk_156B3 = 1;
            if (func_0202dfa4(self) == 0) {
                if (self->unk_156B3 != 0) {
                    func_0202cf3c(self);
                }
                Copy(&self->unk_15508, func_0209f5c0(self->camera));
                if (self->unk_15508.x != self->unk_15514.x || self->unk_15508.y != self->unk_15514.y ||
                    self->unk_15508.z != self->unk_15514.z || self->angle != func_0209f5cc(self->camera) ||
                    self->unk_155D9 != 0) {
                    if (func_0202eb74(self) == 0 && func_0202f630(self) == 0) {
                        func_0202e598(self);
                        func_0202e820(self);
                        func_0202eacc(self);
                        found = func_0202e238(self);
                    }
                }
            } else {
                self->unk_156B0 = 10;
            }
            if (found == 0) {
                self->unk_155D9 = 0;
            }
            func_0202ec64(self);
            self->v10(0);
            break;
        }
        case 2:
            SetFade(self, 3);
            self->state = 3;
            func_0208a3ac(data_02102044, 1);
            func_0208a1b4(data_02102044, 1, 0xC, data_020eda34, func_020b5bcc(data_02100ec4, self->room));
            break;
        case 3:
            self->state = 1;
            break;
        case 4:
            SetFade(self, 2);
            self->v10(0);
            self->state = 5;
            break;
        case 5:
            func_0208a3ac(data_02102044, 1);
            self->unk_00350 = 0x7D;
            func_0202cc38(self, 1);
            func_020bf260();
            *(volatile u32 *) 0x04000540 = 0;
            self->state                  = 6;
            self->unk_15568              = 0;
            Copy(&self->unk_1552C, &self->unk_15514);
            break;
        case 6:
            if ((func_0202c344(self) & 1) == 0) {
                func_0202cc38(self, 0);
                func_0202c9a8(self);
                self->result = 0;
                self->state  = 5;
            }
            self->unk_15568 = 0;
            break;
        case 7:
            SetFade(self, 2);
            self->state = 8;
            break;
        case 8:
            func_0208a3ac(data_02102044, 1);
            func_0202cc38(self, 0);
            self->unk_00350 = 0x64;
            self->state     = 9;
            Copy(&self->unk_1552C, &self->unk_15514);
            break;
        case 9: {
            s32 day;
            Child *child;

            func_0202c9a8(self);
            day = func_0209c12c(data_0211020c.id);
            func_020d0504(title, data_020ed744, day, func_0209c180(self->room));
            child = self->child;
            func_02055440(child->unk_4C);
            func_02054cbc(child->unk_4C, title);
            self->result = 0;
            self->state  = 3;
            if (self->unk_1554C == 1) {
                *self->unk_15560 = 1;
            }
            break;
        }
        case 10:
            SetFade(self, 2);
            self->state = 0xB;
            break;
        case 11:
            func_0208a3ac(data_02102044, 1);
            func_0202cc38(self, 0);
            self->unk_00350 = 0x5D;
            self->state     = 0xC;
            Copy(&self->unk_1552C, &self->unk_15514);
            break;
        case 12:
            if (func_0202c344(self) == 0) {
                func_0202c9a8(self);
                if (self->unk_14614 != 0) {
                    if (func_020285e4(self->child, 0, self->unk_14610) != 0) {
                        func_02028320(self->child, 0xFFFF);
                        self->result    = 1;
                        self->state     = 0x18;
                        self->unk_15558 = 0;
                        func_0209739c(&data_02104738, -1);
                    } else {
                        self->result         = 3;
                        self->state          = 1;
                        data_02104738.unk_06 = self->unk_14610;
                    }
                } else {
                    self->result = 0;
                    self->state  = 3;
                }
            }
            break;
        case 13:
            SetFade(self, 2);
            self->state = 0xE;
            break;
        case 14:
            func_0208a3ac(data_02102044, 1);
            func_0202cc38(self, 0);
            self->unk_00350 = 0xA;
            self->state     = 0xF;
            Copy(&self->unk_1552C, &self->unk_15514);
            break;
        case 15:
            if ((func_0202c344(self) & 1) == 0) {
                func_0202c9a8(self);
                self->result = 0;
                self->state  = 3;
            }
            break;
        case 16:
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 10, 0);
            func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 10, 0);
            self->state = 0x11;
            break;
        case 17:
            if (func_020819a0(data_0210bc88, 0) != 0 && func_020819a0(data_0210bc88, 1) != 0) {
                Vec3 *pos;

                self->state = 0x12;
                func_0202cc38(self, 0);
                self->unk_00350 = 0x75;
                func_0209838c(&data_0211020c);
                func_02097184(&data_02104738, 0);
                pos = func_0209f5c0(self->camera);
                func_020971a0(&data_02104738, pos, func_0209f5cc(self->camera));
                Copy(&self->unk_1552C, &self->unk_15514);
            }
            break;
        case 18:
            if (func_02097328(&data_02104738) != 0) {
                s16 day          = data_0211020c.id + 1;
                s16 hour         = func_02097e6c(&data_0211020c);
                const char *name = 0;
                s16 i;
                s32 chapter;

                for (i = 0; i < 0x29; i++) {
                    if (day == data_020dfb94[i].day && hour == data_020dfb94[i].hour) {
                        while (func_020cd870(data_020dfb94[i].name, data_020eda38, 4) == 0) {
                            i--;
                            if (i < 0) {
                                i = 0;
                                break;
                            }
                        }
                        name = data_020dfb94[i].name;
                        break;
                    }
                }
                func_02098870(&data_0211020c, name);
                chapter = func_02098884(&data_0211020c);
                func_0209a0c8(data_020ed9b8, chapter, func_02098890(&data_0211020c));
                if (func_02098cf8(&data_0211020c) != 0) {
                    self->unk_00350 = 9;
                }
                self->result = 3;
                self->state  = 1;
            } else {
                func_0202c9a8(self);
                self->result = 0;
                self->state  = 3;
            }
            break;
        case 22:
            SetFade(self, 2);
            self->state = 0x17;
            break;
        case 23:
            if (func_020285e4(self->child, 0, data_02104738.unk_06) != 0) {
                func_02028320(self->child, 0xFFFF);
                self->result    = 1;
                self->state     = 0x18;
                self->unk_15558 = 0;
                func_0209739c(&data_02104738, -1);
                func_020bf260();
                *(volatile u32 *) 0x04000540 = 0;
            } else {
                self->result = 3;
                self->state  = 1;
            }
            break;
        case 24:
            func_0208a3ac(data_02102044, 1);
            self->unk_00350 = 0x7D;
            func_0202cc38(self, 0);
            self->state = 0x19;
            Copy(&self->unk_1552C, &self->unk_15520);
            break;
        case 25:
            if ((func_0202c344(self) & 1) == 0) {
                self->result = 3;
                self->state  = 1;
            }
            break;
        case 27:
            if (data_02104738.unk_06 == 0 && self->unk_156B2 == 0) {
                func_0202c9a8(self);
                self->result    = 0;
                self->state     = 5;
                self->unk_15568 = 0;
            } else {
                self->result = 3;
                self->state  = 1;
            }
            break;
        case 26:
            self->unk_00350 = 9;
            self->result    = 1;
            self->state     = 0x1B;
            break;
        case 28:
            if (self->unk_155D6 == 0) {
                self->unk_00350 = 0x7E;
                self->state     = 0x1D;
            } else {
                func_0202cc38(self, 0);
                self->unk_15559 = 1;
            }
            break;
        case 29: {
            Status *status;

            func_02098778(&data_0211020c);
            if (func_02098848(&data_0211020c) != 0) {
                func_0209737c(&data_02104738, 1);
            } else {
                func_0209737c(&data_02104738, 0);
            }
            status               = func_02097770(&data_0211020c);
            self->result         = 3;
            self->state          = 1;
            data_02104738.unk_0C = 1;
            data_02104738.unk_06 = status->unk_04;
            func_02098c7c(&data_0211020c, 1);
            break;
        }
        case 30:
            self->unk_00350 = 0x74;
            self->state     = 0x1F;
            break;
        case 31:
            self->unk_00350 = 0x8C;
            self->state     = 0x20;
            func_02098be8(&data_0211020c, 1);
            break;
        case 32:
            if (func_02098bf4(&data_0211020c) != 0 || func_02098c64(&data_0211020c) == 0) {
                self->unk_00350 = 0x7D;
                func_02028320(self->child, 1);
                func_02028348(self->child, 0, 0x20, 0, 0);
                self->state = 0x21;
            } else {
                self->state = 0x21;
            }
            break;
        case 33:
            func_02081740(data_0210bc88, 0, 0x3F, 2, -16.0f, 5, 0);
            func_02081740(data_0210bc88, 1, 0x3F, 2, -16.0f, 5, 0);
            self->state = 0x22;
            break;
        case 34:
            if (func_020819a0(data_0210bc88, 0) != 0 && func_020819a0(data_0210bc88, 1) != 0) {
                self->unk_00350 = 0x91;
                self->state     = 0x23;
            }
            break;
        case 35:
            self->unk_15559 = 1;
            break;
        case 36:
            break;
    }
    Copy(&self->unk_15514, &self->unk_15508);
}
}
