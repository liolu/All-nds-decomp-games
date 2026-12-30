#include "m2c.h"

typedef struct {
    u8 unk_00[6];
    u8 state;
} Obj;

void func_020820f0();
s32 func_0206dad0();
void func_020802d4();
void func_0206dcd4();
extern s32 data_02100d78;
extern s32 data_0210f110;

s32 func_0206de5c(Obj *self, s32 a, s32 b, s32 id) {
    switch (self->state) {
        case 0:
            func_020820f0(&data_0210f110);
            self->state++;
        /* fallthrough */
        case 1:
            if (func_0206dad0(self, 2, a, b, id) != 0) {
                self->state++;
            }
            break;
        case 2:
            break;
        case 3:
            func_020802d4(&data_02100d78, 0, (s16) id);
            self->state = 0;
            func_0206dcd4(self);
            return 1;
    }
    return 0;
}
