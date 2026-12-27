#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
} Sprite;

typedef struct {
    u8 unk_000[0x4FC];
    Sprite sprites[7];
    void *images[15];
} Obj;

void func_0207ef2c();
void func_0207edc8();
void func_0207ece0();
void func_0207ee6c();
extern char data_020f8408[];
extern char data_020f8418[];
extern char data_020f8424[];

void func_02071634(Obj *self, s32 state) {
    s16 x = 0x70;
    s16 y = 0xE8;

    func_0207ef2c(&self->sprites[1], 0);
    func_0207edc8(&self->sprites[1]);
    switch (state) {
        case 0:
            func_0207ece0(&self->sprites[1], 1, self->images[6], data_020f8408, 0);
            break;
        case 1:
            func_0207ece0(&self->sprites[1], 1, self->images[1], data_020f8418, 0);
            break;
        case 2:
            func_0207ece0(&self->sprites[1], 1, self->images[10], data_020f8424, 0);
            x++;
            y++;
            break;
    }
    func_0207ee6c(&self->sprites[1], 1, 0x40000000, x, y, 1, 0, 0);
}
