#include "m2c.h"

typedef struct {
    u8 unk_00[6];
    u8 state;
} Obj;

void func_020820f0();
void func_02082180();
s32 func_0206dad0();
s32 func_0206dce8();
void func_0206df68();
void *func_0206ecd0();
void func_020c46fc();
void func_02004fc4();
void func_020802d4();
void func_0206dcd4();
extern s32 data_02100d78;
extern s32 data_0210f110;

s32 func_0206dd0c(Obj *self, s32 a, s32 b, s32 c) {
    u8 id = (a << 4) | b;

    switch (self->state) {
        case 0:
            func_0206df68(self, id, c);
            self->state = 2;
            break;
        case 1:
            break;
        case 2:
            if (func_0206dce8(self) == 0) {
                return 0;
            }
            if (b != 1) {
                func_020820f0(&data_0210f110, a, b);
            } else {
                void *buffer = func_0206ecd0(self, a, b, id);
                func_020c46fc(buffer, 0x600);
                func_02082180(&data_0210f110, a, b, buffer, 0x300);
                func_02004fc4(buffer);
            }
            self->state++;
        /* fallthrough */
        case 3:
            if (func_0206dad0(self, 1, a, b, -1) != 0) {
                self->state++;
            }
            break;
        case 4:
            break;
        case 5:
            func_020802d4(&data_02100d78, 0, id);
            self->state = 0;
            func_0206dcd4(self);
            return 1;
    }
    return 0;
}
