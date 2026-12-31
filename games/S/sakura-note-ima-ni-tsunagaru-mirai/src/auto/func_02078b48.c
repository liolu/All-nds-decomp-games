/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0203c3c0(void *mgr, s32 a, s32 b);
void func_02030d20(s32 a);
void func_02030cfc(s32 a, s32 b);
void func_02032f54(s32 a, s32 b, s32 c);
void func_02078a1c();
extern M2C_UNK data_021bc554;

typedef struct {
    u8 pad0[0x41c];
    s32 index;
    u8 pad420[8];
    s8 level;
    u8 pad429[0xf];
    u32 state;
} Obj;

void func_02078b48(Obj *self) {
    switch (self->state) {
    case 0:
        break;
    case 1:
        func_0203c3c0(&data_021bc554, 2, 1);
        func_02030d20(0x1E);
        self->level = 0;
        func_02030cfc(self->level, self->level);
        self->state = 2;
        break;
    case 2:
        self->level++;
        if (self->level > 15) {
            self->level = 15;
        }
        func_02030cfc(self->level, self->level);
        func_02032f54(1, self->level, self->level);
        if (self->level >= 15) {
            self->state = 3;
        }
        break;
    case 3:
        func_02078a1c(self, self->index);
        self->state = 4;
        break;
    case 4:
        self->state = 5;
        break;
    case 5:
        self->level--;
        if (self->level < 0) {
            self->level = 0;
        }
        func_02030cfc(self->level, self->level);
        func_02032f54(1, self->level, self->level);
        if (self->level <= 0) {
            func_02030d20(0);
            func_02032f54(1, 0, 0);
            func_0203c3c0(&data_021bc554, 2, 0);
            self->state = 0;
        }
        break;
    }
}
