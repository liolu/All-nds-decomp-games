#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
} Sprite;

typedef struct {
    u8 unk_000[0x4FC];
    Sprite sprites[7];
    void *images[15];
} Obj;

void func_0207fc4c();
void func_0207fae8();
void func_0207fa00();
void func_0207fb8c();
extern char data_020f842c[];
extern char data_020f843c[];
extern char data_020f8448[];

void func_020723b8(Obj *self, s32 state) {
    s16 x = 0x6f;
    s16 y = 0xE8;

    func_0207fc4c(&self->sprites[1], 0);
    func_0207fae8(&self->sprites[1]);
    switch (state) {
        case 0:
            func_0207fa00(&self->sprites[1], 1, self->images[6], data_020f842c, 0);
            break;
        case 1:
            func_0207fa00(&self->sprites[1], 1, self->images[1], data_020f843c, 0);
            break;
        case 2:
            func_0207fa00(&self->sprites[1], 1, self->images[10], data_020f8448, 0);
            x++;
            y++;
            break;
    }
    func_0207fb8c(&self->sprites[1], 1, 0x40000000, x, y, 1, 0, 0);
}
