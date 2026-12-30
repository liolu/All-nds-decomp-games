#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
} Sprite;

typedef struct {
    u8 unk_000[0x4FC];
    Sprite sprites[7];
    void *images[15];
} Obj;

void func_02080740();
void func_020805dc();
void func_020804f4();
void func_02080680();
extern char data_020fad4c[];
extern char data_020fad5c[];
extern char data_020fad68[];

void func_020728d0(Obj *self, s32 state) {
    s16 x = 0x40;
    s16 y = 0xE8;

    func_02080740(&self->sprites[0], 0);
    func_020805dc(&self->sprites[0]);
    switch (state) {
        case 0:
            func_020804f4(&self->sprites[0], 1, self->images[5], data_020fad4c, 0);
            break;
        case 1:
            func_020804f4(&self->sprites[0], 1, self->images[0], data_020fad5c, 0);
            break;
        case 2:
            func_020804f4(&self->sprites[0], 1, self->images[9], data_020fad68, 0);
            x++;
            y++;
            break;
    }
    func_02080680(&self->sprites[0], 1, 0x40000000, x, y, 1, 0, 0);
}
