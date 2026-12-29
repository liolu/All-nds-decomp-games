/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x90];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x8];
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
} Ent;
typedef struct {
    u8 unk_00[0x10];
    u32 *flags;
} Model;
typedef struct {
    u8 unk_00[0xF44];
    Model *model;
    u8 unk_f48[0x9E];
    u8 state;
} Game;
extern Game data_02143cc0;
void func_020adad0(s32);
s32 func_020adce4(s32, s32, s32);
s32 func_020ad9a8(void);

void func_020295d8(Ent *self) {
    switch (self->b93) {
        case 0:
            self->bA2 = 0;
            self->bA3 = 0;
            self->bA1 = 0;
            self->b93 = 1;
            self->b98 = 3;
            self->hA6 = 0;
            func_020adad0(0x8064);
        case 1:
            func_020adce4(0, 0x400, 5);
            if (self->bA2 >= 0x1E) {
                self->b93 = 2;
            }
            break;
        case 2:
            self->bA1 = 1;
            self->b93 = 3;
            self->bA3 = 0;
        case 3:
            if (func_020adce4(0, 0x400, 5) != 0) {
                if (func_020ad9a8() != 0) {
                    data_02143cc0.state         = 0xF;
                    *data_02143cc0.model->flags = 0xF000;
                } else {
                    data_02143cc0.state         = 0xE;
                    *data_02143cc0.model->flags = 0xE000;
                }
            }
            break;
        case 4:
            self->bA1 = 2;
            self->b93 = 5;
            self->bA3 = 0;
            self->bA2 = 0;
            self->b98 = 3;
            func_020adad0(0x806F);
        case 5:
            if (func_020adce4(0, 0x400, 5) != 0) {
                self->b90 = 1;
                self->b91 = 0;
                self->b92 = 0;
                self->b93 = 0;
                self->b96 = 0;
            }
            break;
    }
}
