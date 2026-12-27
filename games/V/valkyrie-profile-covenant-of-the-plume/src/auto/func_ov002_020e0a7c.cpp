/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020e0a7c */
#include "m2c.h"

typedef unsigned long size_t;

struct Animator {
    virtual void slot_00();
    virtual void slot_04();
    virtual void slot_08();
    virtual void slot_0C();
    virtual void setMotion(u16 motion);
};

typedef struct {
    int unk_00[7];
    u8 unk_1C;
} Camera;

typedef struct {
    int unk_00[19];
    Camera *camera; /* 0x4C */
} Battle;

extern "C" {
extern void *data_020b8260;
extern Battle *data_020bd660;
extern const u16 data_ov002_020f1d10[];
void *func_0204e330(size_t size);
void func_02058518(void *self);
void func_0205880c(void *self, void *parent);
void func_0205896c(void *self);
void func_ov002_020dff40(void *self);
void func_ov002_020e00d0(void *self, void *parent, u32 count, u8 flag);
void func_ov002_020e0270(void *self, int arg1);
void func_ov002_020e031c(void *self, int arg1);
void func_ov002_020e019c(void *self, int color);
void func_0204ffe4(void *list, void *object);
int func_ov002_020ccd80(Battle *battle, int arg1, int arg2);
void func_ov002_020dc898(int arg0, int arg1, int arg2);
void func_ov002_020dc83c(void *self);
int func_02002b78(void);
int func_020028e0(void);
void func_ov002_020dcd98(void *self, int arg1, u16 arg2);
void func_ov002_020dcdc0(void *self, int arg1, int arg2);
void func_ov002_020dc8d8(void *self, int arg1, int arg2);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Icon {
    int unk_00[7];
    u16 visible; /* 0x1C */
    u16 unk_1E;
    int unk_20;
    Animator *animator; /* 0x24 */
    int x;
    int y;
    int z;
    int unk_34[5];
    int scaleX; /* 0x48 */
    int scaleY; /* 0x4C */
    int unk_50[3];
    u8 unk_5C;
    u8 unk_5D[2];
    u8 dirty; /* 0x5F */

    Icon() {
        func_02058518(this);
    }
};

struct Text {
    int unk_00[32];

    Text() {
        func_ov002_020dff40(this);
    }
};

struct Digit {
    int unk_00[13];
    int x; /* 0x34 */
    int y; /* 0x38 */
    int unk_3C[2];
    int unk_44;
    int unk_48;

    Digit() {
        func_ov002_020dc83c(this);
    }
};

typedef struct {
    int unk_00;
    Icon *faces[7];     /* 0x04 */
    int unk_20[8];
    Icon *cursor;       /* 0x40 */
    Icon *icons[11];    /* 0x44 */
    int unk_70;
    Text *texts[4];     /* 0x74 */
    int unk_84[8];
    Digit *digits[4];   /* 0xA4 */
    int unk_B4;
    int unk_B8;
    int unk_BC[18];
    u16 unk_104;
    u16 unk_106;
    int unk_108;
    u16 unk_10C;
    u8 unk_10E;
    u8 unk_10F;
} Panel;

static inline void Icon_SetScale(Icon *icon, int x, int y) {
    icon->scaleX = x;
    icon->scaleY = y;
    icon->dirty &= ~4;
}

static inline void Icon_SetPosition(Icon *icon, int x, int y, int z) {
    icon->x = x;
    icon->y = y;
    icon->z = z;
}

static inline Icon *Icon_Create(void *parent) {
    Icon *icon = new Icon;

    func_0205880c(icon, parent);
    func_0205896c(icon);
    icon->unk_5C = 1;
    icon->dirty &= ~4;
    Icon_SetScale(icon, 0x1000, 0x1000);
    Icon_SetPosition(icon, 0, 0, 0x20000);
    icon->visible = 1;
    return icon;
}

static inline void Digit_SetPosition(Digit *digit, int x, int y) {
    digit->x = x;
    digit->y = y;
}

extern "C" void func_ov002_020e0a7c(Panel *self, void *parent, u8 arg2) {
    int i;

    self->unk_10E = arg2;
    self->unk_70  = 0;
    self->unk_10F = 0;
    for (i = 0; i < 11; i++) {
        Icon *icon = Icon_Create(parent);

        icon->animator->setMotion(0x13);
        self->icons[i] = icon;
    }
    for (i = 0; i < 4; i++) {
        Text *text = new Text;

        func_ov002_020e00d0(text, parent, 7, 1);
        func_ov002_020e0270(text, 3);
        func_ov002_020e031c(text, 0);
        func_ov002_020e019c(text, 0x12AFF);
        func_0204ffe4(data_020b8260, text);
        self->texts[i] = text;
    }
    for (i = 0; i < 7; i++) {
        u16 motion;

        self->faces[i] = Icon_Create(parent);
        if (i == 0) {
            motion = 0x15;
        } else {
            motion = i + 1;
        }
        self->faces[i]->animator->setMotion(motion);
    }
    {
        Icon *icon = Icon_Create(parent);

        icon->animator->setMotion(0x18);
        self->cursor = icon;
    }
    self->unk_B4 = func_ov002_020ccd80(data_020bd660, 0x20, 0);
    self->unk_B8 = func_ov002_020ccd80((*(Battle **) (int) &data_020bd660), 0x1F, 0);
    func_ov002_020dc898(self->unk_B4, self->unk_B8, 2);
    for (i = 0; i < 4; i++) {
        self->digits[i]         = new Digit;
        self->digits[i]->unk_44 = 2;
        func_ov002_020dcd98(self->digits[i], func_02002b78(), data_ov002_020f1d10[i]);
        func_ov002_020dcdc0(self->digits[i], func_020028e0(), 0);
        func_ov002_020dc8d8(self->digits[i], 0x18, 2);
        Digit_SetPosition(self->digits[i], 0, 0);
        self->digits[i]->unk_48 = 2;
    }
    (*(Battle **) (int) &data_020bd660)->camera->unk_1C = 4;
    self->unk_106                                       = 0;
}
