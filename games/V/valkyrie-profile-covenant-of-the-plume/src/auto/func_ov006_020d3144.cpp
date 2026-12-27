/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020d3144 */
#include "m2c.h"
extern "C" {

typedef struct Sprite Sprite;
typedef struct Popup {
    u8 unk_00[0x14];
    u8 flag : 1;
    u8 unk_15[3];
    s32 unk_18;
    s32 unk_1C;
    Sprite *digits[8];
    s32 value;
    s32 count;
} Popup;

typedef struct {
    u8 unk_00[0x110];
    s32 unk_110;
} Res;

s32 func_02004c58(...);
void *func_0204e330(u32);
void func_020583fc(void *);
void func_02067f38(void *);
void func_02067c68(void *, s32, u16);
extern s32 data_020a1560[];
extern s32 data_020a15a4[];
extern Res *data_020bd660;
extern u16 data_ov006_020eda8c[];
extern u8 data_ov006_020eda90[];
extern s32 data_ov006_020ee31c[];
extern s32 data_ov006_020ee360[];
extern s32 data_ov006_020ee370[];

/* Destructor: func_ov006_020d2f5c. */
struct SpriteBase {
    SpriteBase() {
        func_020583fc(this);
    }
    ~SpriteBase();
    void *vtable;
    u8 unk_04[0x14];
    void *vtable2;
    u16 priority;
    u8 unk_1E[0x22];
    s32 x;
    s32 y;
    u8 unk_48[0xA];
    u16 color;
    u8 unk_54[4];
    s32 depth;
    u8 unk_5C[3];
    u8 flipX : 1;
    u8 flipY : 1;
    u8 unk_5F_2 : 1;
};

struct Sprite : SpriteBase {
    Sprite() {
        vtable  = data_020a1560;
        vtable2 = data_020a15a4;
        unk_60  = 0;
        unk_64  = 0;
        unk_68  = 0;
        unk_6C  = 0;
        unk_70  = 0;
        unk_74  = 0;
        unk_76  = 0;
        unk_78  = 0;
        unk_79  = 1;
        unk_7A  = 1;
        func_02067f38(&shape_x);
    }
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6C;
    s32 unk_70;
    u16 unk_74;
    u16 unk_76;
    u8 unk_78;
    u8 unk_79;
    u8 unk_7A;
    s32 shape_x;
    s32 shape_y;
    s32 shape_z;
    u8 unk_88[0x38];
};

struct Dmg : Sprite {
    s32 unk_C0;
    u8 unk_C4;
    static void *operator new(u32 n) {
        return func_0204e330(n);
    }
    static void operator delete(void *p);
    Dmg() {
        vtable  = data_ov006_020ee31c;
        vtable2 = data_ov006_020ee360;
        unk_C0  = 0;
        unk_C4  = 0;
    }
};

void func_ov006_020d3144(Popup *self, s32 x, s32 y, s32 value, s32 kind) {
    s8 buf[0x10];
    s32 n;
    s32 width;
    s32 i;
    s32 px;
    s32 py;
    u16 color;

    self->value = value;
    n           = func_02004c58(buf, 0x10, data_ov006_020ee370, value);
    if (n > 8) {
        n = 8;
    }
    width       = 0;
    self->count = n;
    for (i = 0; i < n; i++) {
        width += data_ov006_020eda90[buf[i] - '0'];
    }
    px    = (x - (width >> 1)) << 0xC;
    py    = y << 0xC;
    color = data_ov006_020eda8c[kind];
    for (s32 i = 0; i < n; i++) {
        Sprite *s = new Dmg;
        s32 c;
        self->digits[i] = s;
        c               = buf[i] - '0';
        func_02067c68(s, data_020bd660->unk_110, (u16) (c + 0xB));
        s->depth = 0;
        s->color = color;
        s->priority |= 1;
        s->unk_5F_2 = 0;
        s->x        = px;
        s->y        = py;
        s->shape_x  = px;
        s->shape_y  = py;
        s->shape_z  = 0;
        px += data_ov006_020eda90[c] << 0xC;
    }
    self->unk_18 = 1;
    self->unk_1C = 0;
    self->flag   = 0;
}
}
