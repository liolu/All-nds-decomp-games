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

void func_0208b83c();
void func_02080740();
s32 func_020cf030();
char *func_020b6de4();
void func_020d23c0();
s32 func_0200b034();
s32 func_02098d00();
s32 func_0208b57c();
s32 func_020d25b0();
s32 func_0208c870();
extern u8 data_020fba84[];
extern u8 data_020fba98[];
extern u8 data_02105024[];
extern u8 data_02103e78[];
extern u8 data_020e4624[];
extern u8 data_020e4624[];
extern u8 data_02100d0c[];
extern u8 data_02107b98[];

void func_0207eb00(Obj *self, s32 which) {
    int i;
    s32 j;
    s32 id;
    s32 id2;
    char *title;
    char *title2;
    char text[0x40];

    func_0208b83c(data_02105024, 1);
    func_02080740(self->sprite, 0);
    for (i = 0; i < 3; i++) {
        self->ids[i] = -1;
    }
    for (j = 0; j < 2; j++) {
        if (which == 2 || which == j) {
            switch (j) {
                case 0:
                    if (func_020cf030() == 0) {
                        func_020d23c0(text, data_020fba84 + 8, func_020b6de4(data_02103e78, 0x2B), data_020e4624);
                    } else {
                        id    = func_0200b034(data_02100d0c) != 0 ? 0x2C : 0x2D;
                        title = func_020b6de4(data_02103e78, 0x2B);

                        func_020d23c0(text, data_020fba84 + 8, title, func_020b6de4(data_02103e78, id));
                    }
                    break;
                case 1: {
                    char *label;
                    s16 width;
                    s16 length;
                    s16 k;

                    id2    = func_02098d00(data_02107b98) != 0 ? 0x2F : 0x30;
                    title2 = func_020b6de4(data_02103e78, 0x2E);

                    func_020d23c0(text, data_020fba98, title2);
                    label  = func_020b6de4(data_02103e78, id2);
                    width  = 0;
                    length = func_020d25b0(label);
                    for (k = 0; k < length; k++) {
                        width += func_0208c870(data_02105024, label[k]);
                    }
                    self->lines[j].unk_02 =
                        func_0208b57c(data_02105024, 1, (s16) (0xA0 - width), (s16) (0x37 + j * 0x20), label);
                    break;
                }
            }
            self->lines[j].id = func_0208b57c(data_02105024, 1, 0x1C, (s16) (0x37 + j * 0x20), text);
        }
    }
}
