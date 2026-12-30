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
s32 func_0200952c(void *, s32);
s32 func_02009564(void *, s32);
s32 func_0200982c(void *);
void func_02028cb8(Child *, s32);
void func_02028ce0(Child *, s32, s32, s32, s32);
s32 func_02028f7c(Child *, s32, s16);
s32 func_0202c758(Obj *);
void func_0202cdbc(Obj *);
void func_0202d054(Obj *, s32);
void func_0202d358(Obj *);
s32 func_0202e3c8(Obj *);
s32 func_0202e65c(Obj *);
void func_0202e9bc(Obj *);
void func_0202ec44(Obj *);
void func_0202eef0(Obj *);
s32 func_0202ef98(Obj *);
void func_0202f088(Obj *);
s32 func_0202fa3c(Obj *);
void func_02055914(void *);
void func_02055190(void *, const char *);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
void func_0208ab10(void *, s32, s32, const char *, s32);
void func_0208ad44(void *, s32);
void func_02098a90(Global *, s16);
void func_02098aac(Global *, const Vec3 *, f32);
s32 func_02098c34(Global *);
void func_02098c3c(Global *, s32);
void func_02098c88(Global *, s32);
void func_02098ca8(Global *, s32);
Status *func_020991cc(Record *);
u16 func_020998c8(Record *);
void func_02099e04(Record *);
void func_0209a0f0(Record *, u32);
void func_0209a128(Record *, u32);
void func_0209a1f0(Record *);
s32 func_0209a2e8(Record *);
void func_0209a310(Record *, const char *);
s32 func_0209a324(Record *);
s32 func_0209a330(Record *);
void func_0209a688(Record *, s32);
s32 func_0209a694(Record *);
s32 func_0209a704(Record *);
void func_0209a71c(Record *, s32);
s32 func_0209a798(Record *);
void func_0209bb68(const char *, ...);
void *func_0209d8a8(void *);
void *func_0209d8c0(void *);
s32 func_0209dbd0(u16);
s32 func_0209dc24(s32);
void func_0209e31c(void *, f32);
void func_020a01d8(void *, f32);
Vec3 *func_020a1064(void *);
f32 func_020a1070(void *);
s32 func_020b7150(void *, s32);
void func_020bff48(void);
s32 func_020cc6b4(const char *, const char *, u32);
void func_020d066c(char *, const char *, ...);
extern const Chapter data_020e0504[];
extern const char data_020ee0bc[];
extern const char data_020ee0d0[];
extern const char data_020ee0c4[];
extern const char data_020ee0c8[];
extern f32 data_020fdb04;
extern u8 data_020fdc80[];
extern u8 data_020fdc9a[];
extern u8 data_02100e08[];
extern u8 data_02101f88[];
extern Global data_02104afc;
extern u8 data_020fe218[];
extern u8 data_0210c074[];
extern Record data_021105f8;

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
    func_0209e31c(func_0209d8a8(self->world), data_020fdb04);
    next = data_020fdb04;
    next += 0.75f;
    reset          = data_02104afc.unk_36;
    phase          = (int) &data_020fdb04;
    g              = (int) &data_02104afc;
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

void func_0202b5e4(Obj *self) {
    char title[256];

    if (self->state != 1) {
        self->unk_15568 = 0;
    }
    switch (self->state) {
        case 0:
            data_020fe218[0x1d8] = 1;
            if ((self->unk_156B4 == 0 && func_0200982c(data_020fdc9a) != 0) || func_0200952c(data_020fdc80, 3) != 0 ||
                func_0200952c(data_020fdc80, 2) != 0 || func_0200952c(data_020fdc80, 0) != 0 ||
                func_0200952c(data_020fdc80, 1) != 0) {
                self->state = 1;
            } else if (self->unk_156B4 != 0) {
                self->unk_156B4 = 0;
                self->state     = 1;
            }
            Animate(self);
            Copy(&self->unk_15514, func_020a1064(self->camera));
            Copy(&self->unk_1552C, &self->unk_15514);
            if (func_02098c34(&data_02104afc) != 0) {
                func_02098c3c(&data_02104afc, 0);
                Copy(&self->unk_15508, func_020a1064(self->camera));
            }
            self->unk_1463A = -1;
            self->unk_14638 = -1;
            self->unk_15504 = 0;
            self->unk_1553C = 0;
            self->v10(0);
            if (func_0202e3c8(self) == 0) {
                func_0202e9bc(self);
                func_0202ec44(self);
                func_0202eef0(self);
            }
            self->unk_156B3 = 0;
            break;
        case 1: {
            s32 found;

            func_020a01d8(func_0209d8c0(self->world), self->unk_155D0);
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
            if (func_02009564(data_020fdc80, 6) != 0) {
                func_0209a0f0(&data_021105f8, 0);
            } else if (func_02009564(data_020fdc80, 7) != 0) {
                func_0209a128(&data_021105f8, 0);
            }
            found = 0;
            Copy(&self->unk_15520, &self->unk_15514);
            self->unk_156B3 = 1;
            if (func_0202e3c8(self) == 0) {
                if (self->unk_156B3 != 0) {
                    func_0202d358(self);
                }
                Copy(&self->unk_15508, func_020a1064(self->camera));
                if (self->unk_15508.x != self->unk_15514.x || self->unk_15508.y != self->unk_15514.y ||
                    self->unk_15508.z != self->unk_15514.z || self->angle != func_020a1070(self->camera) ||
                    self->unk_155D9 != 0) {
                    if (func_0202ef98(self) == 0 && func_0202fa3c(self) == 0) {
                        func_0202e9bc(self);
                        func_0202ec44(self);
                        func_0202eef0(self);
                        found = func_0202e65c(self);
                    }
                }
            } else {
                self->unk_156B0 = 10;
            }
            if (found == 0) {
                self->unk_155D9 = 0;
            }
            func_0202f088(self);
            self->v10(0);
            break;
        }
        case 2:
            SetFade(self, 3);
            self->state = 3;
            func_0208ad44(data_02101f88, 1);
            func_0208ab10(data_02101f88, 1, 0xC, data_020ee0c4, func_020b7150(data_02100e08, self->room));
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
            func_0208ad44(data_02101f88, 1);
            self->unk_00350 = 0x7D;
            func_0202d054(self, 1);
            func_020bff48();
            *(volatile u32 *) 0x04000540 = 0;
            self->state                  = 6;
            self->unk_15568              = 0;
            Copy(&self->unk_1552C, &self->unk_15514);
            break;
        case 6:
            if ((func_0202c758(self) & 1) == 0) {
                func_0202d054(self, 0);
                func_0202cdbc(self);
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
            func_0208ad44(data_02101f88, 1);
            func_0202d054(self, 0);
            self->unk_00350 = 0x64;
            self->state     = 9;
            Copy(&self->unk_1552C, &self->unk_15514);
            break;
        case 9: {
            s32 day;
            Child *child;

            func_0202cdbc(self);
            day = func_0209dbd0(data_021105f8.id);
            func_020d066c(title, data_020ee0bc, day, func_0209dc24(self->room));
            child = self->child;
            func_02055914(child->unk_4C);
            func_02055190(child->unk_4C, title);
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
            func_0208ad44(data_02101f88, 1);
            func_0202d054(self, 0);
            self->unk_00350 = 0x5D;
            self->state     = 0xC;
            Copy(&self->unk_1552C, &self->unk_15514);
            break;
        case 12:
            if (func_0202c758(self) == 0) {
                func_0202cdbc(self);
                if (self->unk_14614 != 0) {
                    if (func_02028f7c(self->child, 0, self->unk_14610) != 0) {
                        func_02028cb8(self->child, 0xFFFF);
                        self->result    = 1;
                        self->state     = 0x18;
                        self->unk_15558 = 0;
                        func_02098ca8(&data_02104afc, -1);
                    } else {
                        self->result         = 3;
                        self->state          = 1;
                        data_02104afc.unk_06 = self->unk_14610;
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
            func_0208ad44(data_02101f88, 1);
            func_0202d054(self, 0);
            self->unk_00350 = 0xA;
            self->state     = 0xF;
            Copy(&self->unk_1552C, &self->unk_15514);
            break;
        case 15:
            if ((func_0202c758(self) & 1) == 0) {
                func_0202cdbc(self);
                self->result = 0;
                self->state  = 3;
            }
            break;
        case 16:
            func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 10, 0);
            func_02082010(data_0210c074, 1, 0x3F, 2, 0.0f, 10, 0);
            self->state = 0x11;
            break;
        case 17:
            if (func_02082270(data_0210c074, 0) != 0 && func_02082270(data_0210c074, 1) != 0) {
                Vec3 *pos;

                self->state = 0x12;
                func_0202d054(self, 0);
                self->unk_00350 = 0x75;
                func_02099e04(&data_021105f8);
                func_02098a90(&data_02104afc, 0);
                pos = func_020a1064(self->camera);
                func_02098aac(&data_02104afc, pos, func_020a1070(self->camera));
                Copy(&self->unk_1552C, &self->unk_15514);
            }
            break;
        case 18:
            if (func_02098c34(&data_02104afc) != 0) {
                s16 day          = data_021105f8.id + 1;
                s16 hour         = func_020998c8(&data_021105f8);
                const char *name = 0;
                s16 i;
                s32 chapter;

                for (i = 0; i < 0x29; i++) {
                    if (day == data_020e0504[i].day && hour == data_020e0504[i].hour) {
                        while (func_020cc6b4(data_020e0504[i].name, data_020ee0c8, 4) == 0) {
                            i--;
                            if (i < 0) {
                                i = 0;
                                break;
                            }
                        }
                        name = data_020e0504[i].name;
                        break;
                    }
                }
                func_0209a310(&data_021105f8, name);
                chapter = func_0209a324(&data_021105f8);
                func_0209bb68(data_020ee0d0, chapter, func_0209a330(&data_021105f8));
                if (func_0209a798(&data_021105f8) != 0) {
                    self->unk_00350 = 9;
                }
                self->result = 3;
                self->state  = 1;
            } else {
                func_0202cdbc(self);
                self->result = 0;
                self->state  = 3;
            }
            break;
        case 22:
            SetFade(self, 2);
            self->state = 0x17;
            break;
        case 23:
            if (func_02028f7c(self->child, 0, data_02104afc.unk_06) != 0) {
                func_02028cb8(self->child, 0xFFFF);
                self->result    = 1;
                self->state     = 0x18;
                self->unk_15558 = 0;
                func_02098ca8(&data_02104afc, -1);
                func_020bff48();
                *(volatile u32 *) 0x04000540 = 0;
            } else {
                self->result = 3;
                self->state  = 1;
            }
            break;
        case 24:
            func_0208ad44(data_02101f88, 1);
            self->unk_00350 = 0x7D;
            func_0202d054(self, 0);
            self->state = 0x19;
            Copy(&self->unk_1552C, &self->unk_15520);
            break;
        case 25:
            if ((func_0202c758(self) & 1) == 0) {
                self->result = 3;
                self->state  = 1;
            }
            break;
        case 27:
            if (data_02104afc.unk_06 == 0 && self->unk_156B2 == 0) {
                func_0202cdbc(self);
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
                func_0202d054(self, 0);
                self->unk_15559 = 1;
            }
            break;
        case 29: {
            Status *status;

            func_0209a1f0(&data_021105f8);
            if (func_0209a2e8(&data_021105f8) != 0) {
                func_02098c88(&data_02104afc, 1);
            } else {
                func_02098c88(&data_02104afc, 0);
            }
            status               = func_020991cc(&data_021105f8);
            self->result         = 3;
            self->state          = 1;
            data_02104afc.unk_0C = 1;
            data_02104afc.unk_06 = status->unk_04;
            func_0209a71c(&data_021105f8, 1);
            break;
        }
        case 30:
            self->unk_00350 = 0x74;
            self->state     = 0x1F;
            break;
        case 31:
            self->unk_00350 = 0x8C;
            self->state     = 0x20;
            func_0209a688(&data_021105f8, 1);
            break;
        case 32:
            if (func_0209a694(&data_021105f8) != 0 || func_0209a704(&data_021105f8) == 0) {
                self->unk_00350 = 0x7D;
                func_02028cb8(self->child, 1);
                func_02028ce0(self->child, 0, 0x20, 0, 0);
                self->state = 0x21;
            } else {
                self->state = 0x21;
            }
            break;
        case 33:
            func_02082010(data_0210c074, 0, 0x3F, 2, -16.0f, 5, 0);
            func_02082010(data_0210c074, 1, 0x3F, 2, -16.0f, 5, 0);
            self->state = 0x22;
            break;
        case 34:
            if (func_02082270(data_0210c074, 0) != 0 && func_02082270(data_0210c074, 1) != 0) {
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
