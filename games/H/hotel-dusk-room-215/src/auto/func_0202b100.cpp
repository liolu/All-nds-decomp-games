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
s32 func_02009554(void *, s32);
s32 func_0200958c(void *, s32);
s32 func_02009854(void *);
void func_02028240(Child *, s32);
void func_02028268(Child *, s32, s32, s32, s32);
s32 func_02028504(Child *, s32, s16);
s32 func_0202c264(Obj *);
void func_0202c8c8(Obj *);
void func_0202cb58(Obj *, s32);
void func_0202ce5c(Obj *);
s32 func_0202dec4(Obj *);
s32 func_0202e158(Obj *);
void func_0202e4b8(Obj *);
void func_0202e740(Obj *);
void func_0202e9ec(Obj *);
s32 func_0202ea94(Obj *);
void func_0202eb60(Obj *);
s32 func_0202f52c(Obj *);
void func_02054fc0(void *);
void func_0205483c(void *, const char *);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02081550(void *, s32);
void func_02089df0(void *, s32, s32, const char *, s32);
void func_0208a028(void *, s32);
void func_0209717c(Global *, s16);
void func_02097198(Global *, const Vec3 *, f32);
s32 func_02097320(Global *);
void func_02097328(Global *, s32);
void func_02097374(Global *, s32);
void func_02097394(Global *, s32);
Status *func_02097768(Record *);
u16 func_02097e64(Record *);
void func_02098384(Record *);
void func_02098670(Record *, u32);
void func_020986a8(Record *, u32);
void func_02098770(Record *);
s32 func_02098840(Record *);
void func_02098868(Record *, const char *);
s32 func_0209887c(Record *);
s32 func_02098888(Record *);
void func_02098be0(Record *, s32);
s32 func_02098bec(Record *);
s32 func_02098c5c(Record *);
void func_02098c74(Record *, s32);
s32 func_02098cf0(Record *);
void func_0209a0c0(const char *, ...);
void *func_0209bdfc(void *);
void *func_0209be14(void *);
s32 func_0209c124(u16);
s32 func_0209c178(s32);
void func_0209c870(void *, f32);
void func_0209e72c(void *, f32);
Vec3 *func_0209f5b8(void *);
f32 func_0209f5c4(void *);
s32 func_020b5878(void *, s32);
void func_020bef74(void);
s32 func_020cd584(const char *, const char *, u32);
void func_020d0218(char *, const char *, ...);
extern const Chapter data_020df7f8[];
extern const char data_020ed684[];
extern const char data_020ed8f8[];
extern const char data_020ed974[];
extern const char data_020ed978[];
extern f32 data_020fd6c4;
extern u8 data_020fd840[];
extern u8 data_020fd85a[];
extern u8 data_021009c4[];
extern u8 data_02101b44[];
extern Global data_021046b8;
extern u8 data_0210bc08[];
extern Record data_0211018c;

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
    func_0209c870(func_0209bdfc(self->world), data_020fd6c4);
    next = data_020fd6c4;
    next += 0.75f;
    reset          = data_021046b8.unk_36;
    phase          = (int) &data_020fd6c4;
    g              = (int) &data_021046b8;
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

void func_0202b100(Obj *self) {
    char title[256];

    if (self->state != 1) {
        self->unk_15568 = 0;
    }
    switch (self->state) {
        case 0:
            if ((self->unk_156B4 == 0 && func_02009854(data_020fd85a) != 0) || func_02009554(data_020fd840, 3) != 0 ||
                func_02009554(data_020fd840, 2) != 0 || func_02009554(data_020fd840, 0) != 0 ||
                func_02009554(data_020fd840, 1) != 0) {
                self->state = 1;
            } else if (self->unk_156B4 != 0) {
                self->unk_156B4 = 0;
                self->state     = 1;
            }
            Animate(self);
            Copy(&self->unk_15514, func_0209f5b8(self->camera));
            Copy(&self->unk_1552C, &self->unk_15514);
            if (func_02097320(&data_021046b8) != 0) {
                func_02097328(&data_021046b8, 0);
                Copy(&self->unk_15508, func_0209f5b8(self->camera));
            }
            self->unk_1463A = -1;
            self->unk_14638 = -1;
            self->unk_15504 = 0;
            self->unk_1553C = 0;
            self->v10(0);
            if (func_0202dec4(self) == 0) {
                func_0202e4b8(self);
                func_0202e740(self);
                func_0202e9ec(self);
            }
            self->unk_156B3 = 0;
            break;
        case 1: {
            s32 found;

            func_0209e72c(func_0209be14(self->world), self->unk_155D0);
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
            if (func_0200958c(data_020fd840, 6) != 0) {
                func_02098670(&data_0211018c, 0);
            } else if (func_0200958c(data_020fd840, 7) != 0) {
                func_020986a8(&data_0211018c, 0);
            }
            found = 0;
            Copy(&self->unk_15520, &self->unk_15514);
            self->unk_156B3 = 1;
            if (func_0202dec4(self) == 0) {
                if (self->unk_156B3 != 0) {
                    func_0202ce5c(self);
                }
                Copy(&self->unk_15508, func_0209f5b8(self->camera));
                if (self->unk_15508.x != self->unk_15514.x || self->unk_15508.y != self->unk_15514.y ||
                    self->unk_15508.z != self->unk_15514.z || self->angle != func_0209f5c4(self->camera) ||
                    self->unk_155D9 != 0) {
                    if (func_0202ea94(self) == 0 && func_0202f52c(self) == 0) {
                        func_0202e4b8(self);
                        func_0202e740(self);
                        func_0202e9ec(self);
                        found = func_0202e158(self);
                    }
                }
            } else {
                self->unk_156B0 = 10;
            }
            if (found == 0) {
                self->unk_155D9 = 0;
            }
            func_0202eb60(self);
            self->v10(0);
            break;
        }
        case 2:
            SetFade(self, 3);
            self->state = 3;
            func_0208a028(data_02101b44, 1);
            func_02089df0(data_02101b44, 1, 0xC, data_020ed974, func_020b5878(data_021009c4, self->room));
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
            func_0208a028(data_02101b44, 1);
            self->unk_00350 = 0x7D;
            func_0202cb58(self, 1);
            func_020bef74();
            *(volatile u32 *) 0x04000540 = 0;
            self->state                  = 6;
            self->unk_15568              = 0;
            Copy(&self->unk_1552C, &self->unk_15514);
            break;
        case 6:
            if ((func_0202c264(self) & 1) == 0) {
                func_0202cb58(self, 0);
                func_0202c8c8(self);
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
            func_0208a028(data_02101b44, 1);
            func_0202cb58(self, 0);
            self->unk_00350 = 0x64;
            self->state     = 9;
            Copy(&self->unk_1552C, &self->unk_15514);
            break;
        case 9: {
            s32 day;
            Child *child;

            func_0202c8c8(self);
            day = func_0209c124(data_0211018c.id);
            func_020d0218(title, data_020ed684, day, func_0209c178(self->room));
            child = self->child;
            func_02054fc0(child->unk_4C);
            func_0205483c(child->unk_4C, title);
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
            func_0208a028(data_02101b44, 1);
            func_0202cb58(self, 0);
            self->unk_00350 = 0x5D;
            self->state     = 0xC;
            Copy(&self->unk_1552C, &self->unk_15514);
            break;
        case 12:
            if (func_0202c264(self) == 0) {
                func_0202c8c8(self);
                if (self->unk_14614 != 0) {
                    if (func_02028504(self->child, 0, self->unk_14610) != 0) {
                        func_02028240(self->child, 0xFFFF);
                        self->result    = 1;
                        self->state     = 0x18;
                        self->unk_15558 = 0;
                        func_02097394(&data_021046b8, -1);
                    } else {
                        self->result         = 3;
                        self->state          = 1;
                        data_021046b8.unk_06 = self->unk_14610;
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
            func_0208a028(data_02101b44, 1);
            func_0202cb58(self, 0);
            self->unk_00350 = 0xA;
            self->state     = 0xF;
            Copy(&self->unk_1552C, &self->unk_15514);
            break;
        case 15:
            if ((func_0202c264(self) & 1) == 0) {
                func_0202c8c8(self);
                self->result = 0;
                self->state  = 3;
            }
            break;
        case 16:
            func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 10, 0);
            func_020812f0(data_0210bc08, 1, 0x3F, 2, 0.0f, 10, 0);
            self->state = 0x11;
            break;
        case 17:
            if (func_02081550(data_0210bc08, 0) != 0 && func_02081550(data_0210bc08, 1) != 0) {
                Vec3 *pos;

                self->state = 0x12;
                func_0202cb58(self, 0);
                self->unk_00350 = 0x75;
                func_02098384(&data_0211018c);
                func_0209717c(&data_021046b8, 0);
                pos = func_0209f5b8(self->camera);
                func_02097198(&data_021046b8, pos, func_0209f5c4(self->camera));
                Copy(&self->unk_1552C, &self->unk_15514);
            }
            break;
        case 18:
            if (func_02097320(&data_021046b8) != 0) {
                s16 day          = data_0211018c.id + 1;
                s16 hour         = func_02097e64(&data_0211018c);
                const char *name = 0;
                s16 i;
                s32 chapter;

                for (i = 0; i < 0x29; i++) {
                    if (day == data_020df7f8[i].day && hour == data_020df7f8[i].hour) {
                        while (func_020cd584(data_020df7f8[i].name, data_020ed978, 4) == 0) {
                            i--;
                            if (i < 0) {
                                i = 0;
                                break;
                            }
                        }
                        name = data_020df7f8[i].name;
                        break;
                    }
                }
                func_02098868(&data_0211018c, name);
                chapter = func_0209887c(&data_0211018c);
                func_0209a0c0(data_020ed8f8, chapter, func_02098888(&data_0211018c));
                if (func_02098cf0(&data_0211018c) != 0) {
                    self->unk_00350 = 9;
                }
                self->result = 3;
                self->state  = 1;
            } else {
                func_0202c8c8(self);
                self->result = 0;
                self->state  = 3;
            }
            break;
        case 22:
            SetFade(self, 2);
            self->state = 0x17;
            break;
        case 23:
            if (func_02028504(self->child, 0, data_021046b8.unk_06) != 0) {
                func_02028240(self->child, 0xFFFF);
                self->result    = 1;
                self->state     = 0x18;
                self->unk_15558 = 0;
                func_02097394(&data_021046b8, -1);
                func_020bef74();
                *(volatile u32 *) 0x04000540 = 0;
            } else {
                self->result = 3;
                self->state  = 1;
            }
            break;
        case 24:
            func_0208a028(data_02101b44, 1);
            self->unk_00350 = 0x7D;
            func_0202cb58(self, 0);
            self->state = 0x19;
            Copy(&self->unk_1552C, &self->unk_15520);
            break;
        case 25:
            if ((func_0202c264(self) & 1) == 0) {
                self->result = 3;
                self->state  = 1;
            }
            break;
        case 27:
            if (data_021046b8.unk_06 == 0 && self->unk_156B2 == 0) {
                func_0202c8c8(self);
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
                func_0202cb58(self, 0);
                self->unk_15559 = 1;
            }
            break;
        case 29: {
            Status *status;

            func_02098770(&data_0211018c);
            if (func_02098840(&data_0211018c) != 0) {
                func_02097374(&data_021046b8, 1);
            } else {
                func_02097374(&data_021046b8, 0);
            }
            status               = func_02097768(&data_0211018c);
            self->result         = 3;
            self->state          = 1;
            data_021046b8.unk_0C = 1;
            data_021046b8.unk_06 = status->unk_04;
            func_02098c74(&data_0211018c, 1);
            break;
        }
        case 30:
            self->unk_00350 = 0x74;
            self->state     = 0x1F;
            break;
        case 31:
            self->unk_00350 = 0x8C;
            self->state     = 0x20;
            func_02098be0(&data_0211018c, 1);
            break;
        case 32:
            if (func_02098bec(&data_0211018c) != 0 || func_02098c5c(&data_0211018c) == 0) {
                self->unk_00350 = 0x7D;
                func_02028240(self->child, 1);
                func_02028268(self->child, 0, 0x20, 0, 0);
                self->state = 0x21;
            } else {
                self->state = 0x21;
            }
            break;
        case 33:
            func_020812f0(data_0210bc08, 0, 0x3F, 2, -16.0f, 5, 0);
            func_020812f0(data_0210bc08, 1, 0x3F, 2, -16.0f, 5, 0);
            self->state = 0x22;
            break;
        case 34:
            if (func_02081550(data_0210bc08, 0) != 0 && func_02081550(data_0210bc08, 1) != 0) {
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
