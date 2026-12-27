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

void func_0208a028();
void func_0207ef2c();
s32 func_020cce88();
char *func_020b4df0();
void func_020d0218();
s32 func_0200af6c();
s32 func_02097350();
s32 func_02089d68();
extern u8 data_02101b44[];
extern u8 data_02100998[];
extern u8 data_020f914c[];
extern u8 data_020e1a88[];
extern u8 data_020fd82c[];
extern u8 data_021046b8[];

void func_0207d3a4(Obj *self, s32 which) {
    int i;
    s32 j;
    s32 id;
    s32 id2;
    char *title;
    char *title2;
    char text[0x40];

    func_0208a028(data_02101b44, 1);
    func_0207ef2c(self->sprite, 0);
    for (i = 0; i < 3; i++) {
        self->ids[i] = -1;
    }
    for (j = 0; j < 2; j++) {
        if (which == 2 || which == j) {
            switch (j) {
                case 0:
                    if (func_020cce88() == 0) {
                        func_020d0218(text, data_020f914c, func_020b4df0(data_02100998, 0x2B), data_020e1a88);
                    } else {
                        id    = func_0200af6c(data_020fd82c) != 0 ? 0x2C : 0x2D;
                        title = func_020b4df0(data_02100998, 0x2B);

                        func_020d0218(text, data_020f914c, title, func_020b4df0(data_02100998, id));
                    }
                    break;
                case 1: {
                    id2    = func_02097350(data_021046b8) != 0 ? 0x2F : 0x30;
                    title2 = func_020b4df0(data_02100998, 0x2E);

                    func_020d0218(text, data_020f914c, title2, func_020b4df0(data_02100998, id2));
                    break;
                }
            }
            self->lines[j].id = func_02089d68(data_02101b44, 1, 0x1C, (s16) (0x37 + j * 0x20), text);
        }
    }
}
