/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020c5414 */
#include "m2c.h"

typedef unsigned long size_t;
extern "C" {
extern "C" void *func_0204e330(unsigned long size);
extern "C" extern int data_020a97e8[];
extern "C" extern int data_020a9838[];
extern "C" void func_0207d448(void *self);
}
inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Icon_Base {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0xB];
    Icon_Base() {
        func_0207d448(this);
    }
    ~Icon_Base();
};

struct Icon : public Icon_Base {
    Icon() {
        vtable = data_020a97e8;
    }
    ~Icon();
};

struct Gauge_Base {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[3];
    s32 unk_20;
    u8 unk_24[6];
    u8 unk_2A;
    u8 unk_2B;
    u8 unk_2C[4];
    Gauge_Base() {
        func_0207d448(this);
    }
    ~Gauge_Base();
};

struct Gauge : public Gauge_Base {
    Gauge() {
        vtable = data_020a9838;
    }
    ~Gauge();
};

typedef struct {
    u8 unk_00[0x3C];
    u16 *tiles;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

typedef struct {
    u8 x;
    u8 y;
    u8 w;
    u8 h;
    u8 unk_4;
    u8 tileX;
    u8 tileY;
} IconPos;

typedef struct {
    u8 x;
    u8 y;
} GaugePos;

typedef struct {
    u8 unk_00[0x3C];
    Battle *battle;
    Icon *icons[3];
    Gauge *gauges[2];
} Window;

extern "C" int func_0207d6d8(void *window, int x, int y, int z, int w, int h);
extern "C" int func_0207d714(void *window, void *child);
extern "C" int func_0207d7a8(Icon *icon, int a, int x, int y, int w, int h, u16 *tiles);
extern "C" int func_0207d9ac(Gauge *gauge, int a, int x, int y, int w, int h, int c);
extern "C" extern Global data_020bcc00;
extern "C" extern IconPos data_ov003_020d7598[];
extern "C" extern GaugePos data_ov003_020d7594[];

static inline u16 *Battle_GetTiles(Battle *battle, int x, int row) {
    return &battle->tiles[(row << 5) + x];
}

extern "C" void func_ov003_020c5414(Window *self) {
    self->battle = data_020bcc00.battle;
    func_0207d6d8(self, 0, 0x16, 1, 0xA, 2);
    {
        IconPos *pos;
        int i;
        for (i = 0, pos = data_ov003_020d7598; i < 3; i++, pos++) {
            Icon *icon;

            icon           = new Icon;
            self->icons[i] = icon;
            func_0207d714(self, icon);
            func_0207d7a8(icon, pos->x, pos->y, pos->w, pos->h, pos->unk_4,
                          Battle_GetTiles(self->battle, pos->tileX, pos->tileY));
        }
    }
    {
        GaugePos *gp;
        int i;
        for (i = 0, gp = data_ov003_020d7594; i < 2; i++, gp++) {
            Gauge *gauge;

            gauge           = new Gauge;
            self->gauges[i] = gauge;
            func_0207d714(self, gauge);
            func_0207d9ac(gauge, 1, gp->x, gp->y, 2, 0x154, 0);
            gauge->unk_2A = 1;
            gauge->unk_2B = 2;
            gauge->unk_20 = 0x7FFFFFFF;
            gauge->unk_1A = 1;
        }
    }
}
