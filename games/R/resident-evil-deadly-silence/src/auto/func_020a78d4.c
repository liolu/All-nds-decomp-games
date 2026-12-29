/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Entity Entity;
typedef struct {
    void (*state[5])(Entity *);
} StateTable;
struct Entity {
    u8 unk_00[0x44];
    s16 angle;
    u8 unk_46[0x4A];
    u8 f90, f91, f92, f93;
    s16 health;
    u8 f96;
    u8 pad97[0x11];
    s16 timer;
    u8 padaa[0x44];
    s16 fee;
};
typedef struct {
    u8 unk_00[0x7A3];
    u8 wait;
} Loader;
typedef struct {
    u8 unk_00[0x20];
    u16 held;
    u16 pressed;
} Input;
typedef struct {
    u8 unk_00[0xE0];
    u16 fe0;
} Script;

void func_020a51b0(Entity *);
extern const StateTable data_0212e8ac;
extern Loader data_0214bcc0;
extern Input data_0213ad98;
extern Script data_02144cc0;

void func_020a78d4(Entity *self) {
    StateTable table = data_0212e8ac;

    if (data_0214bcc0.wait != 0) {
        data_0214bcc0.wait--;
        data_0213ad98.held    = 0;
        data_02144cc0.fe0     = 0;
        data_0213ad98.pressed = 0;
        return;
    }
    if (self->health < 0) {
        if (self->timer == 0x7FFF) {
            self->angle += 0x800;
        }
        self->f90 = 3;
        self->f91 = 0;
        self->f92 = 0xC8;
        self->f93 = 0;
        self->f96 = 1;
        return;
    }
    if (self->f96 & 0x3F) {
        self->f90 = 2;
        self->f91 = 0;
        self->f93 = 0;
        return;
    }
    func_020a51b0(self);
    if (self->fee != 0) {
        self->fee--;
    }
    table.state[self->f91](self);
}
