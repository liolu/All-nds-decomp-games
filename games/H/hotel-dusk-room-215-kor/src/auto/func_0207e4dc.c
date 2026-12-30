#include "m2c.h"

typedef struct {
    s16 id;
    s16 unk_02;
} Line;

typedef struct {
    u8 pad_000[0x334];
    Line lines[2];
    s16 ids[3];
    u8 pad_342[6];
    u8 sprite[0x68];
} Obj;

void func_0208ad44();
void func_0207fc4c();
s32 func_02098c64();
char *func_020b6594();
void func_020d066c();
s32 func_0200ae70();
s32 func_02098c64();
s32 func_0208aa88();
extern u8 data_02101f88[];
extern u8 data_02104afc[];
extern u8 data_02100ddc[];
extern u8 data_020f9088[];
extern u8 data_020fdc6c[];
extern u8 data_02104afc[];

void func_0207e4dc(Obj *self) {
    int i;
    s32 id;
    char *title;
    char text[0x40];

    func_0208ad44(data_02101f88, 1);
    func_0207fc4c(self->sprite, 0);
    for (i = 0; i < 3; i++) {
        self->ids[i] = -1;
    }
    id    = func_02098c64(data_02104afc) != 0 ? 0x2F : 0x30;
    title = func_020b6594(data_02100ddc, 0x2E);
    func_020d066c(text, data_020f9088, title, func_020b6594(data_02100ddc, id));
    self->lines[0].id = func_0208aa88(data_02101f88, 1, 0x1C, 0x37, text);
}
