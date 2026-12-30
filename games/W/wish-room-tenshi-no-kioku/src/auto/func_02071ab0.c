#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
} Sprite;

typedef struct {
    u8 unk_000[0x4FC];
    Sprite sprites[7];
    void *images[15];
} Obj;

void func_0207f37c();
void func_0207f218();
void func_0207f130();
void func_0207f2bc();
extern char data_020f8bfc[];
extern char data_020f8c0c[];
extern char data_020f8c18[];

void func_02071ab0(Obj *self, s32 state) {
    s16 x = 0x70;
    s16 y = 0xE8;

    func_0207f37c(&self->sprites[1], 0);
    func_0207f218(&self->sprites[1]);
    switch (state) {
        case 0:
            func_0207f130(&self->sprites[1], 1, self->images[6], data_020f8bfc, 0);
            break;
        case 1:
            func_0207f130(&self->sprites[1], 1, self->images[1], data_020f8c0c, 0);
            break;
        case 2:
            func_0207f130(&self->sprites[1], 1, self->images[10], data_020f8c18, 0);
            x++;
            y++;
            break;
    }
    func_0207f2bc(&self->sprites[1], 1, 0x40000000, x, y, 1, 0, 0);
}
