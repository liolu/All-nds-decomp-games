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

void func_0208a3ac();
void func_0207f37c();
s32 func_020cd174();
char *func_020b5110();
void func_020d0504();
s32 func_0200af88();
s32 func_02097358();
s32 func_0208a12c();
extern u8 data_02102044[];
extern u8 data_02100e98[];
extern u8 data_020f9940[];
extern u8 data_020e1e24[];
extern u8 data_020fdd18[];
extern u8 data_02104738[];

void func_0207d7f4(Obj *self, s32 which) {
    int i;
    s32 j;
    s32 id;
    s32 id2;
    char *title;
    char *title2;
    char text[0x40];

    func_0208a3ac(data_02102044, 1);
    func_0207f37c(self->sprite, 0);
    for (i = 0; i < 3; i++) {
        self->ids[i] = -1;
    }
    for (j = 0; j < 2; j++) {
        if (which == 2 || which == j) {
            switch (j) {
                case 0:
                    if (func_020cd174() == 0) {
                        func_020d0504(text, data_020f9940, func_020b5110(data_02100e98, 0x2B), data_020e1e24);
                    } else {
                        id    = func_0200af88(data_020fdd18) != 0 ? 0x2C : 0x2D;
                        title = func_020b5110(data_02100e98, 0x2B);

                        func_020d0504(text, data_020f9940, title, func_020b5110(data_02100e98, id));
                    }
                    break;
                case 1: {
                    id2    = func_02097358(data_02104738) != 0 ? 0x2F : 0x30;
                    title2 = func_020b5110(data_02100e98, 0x2E);

                    func_020d0504(text, data_020f9940, title2, func_020b5110(data_02100e98, id2));
                    break;
                }
            }
            self->lines[j].id = func_0208a12c(data_02102044, 1, 0x1C, (s16) (0x37 + j * 0x20), text);
        }
    }
}
