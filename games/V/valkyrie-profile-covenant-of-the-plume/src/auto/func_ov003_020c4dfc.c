/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[6];
    u32 mode;
} Screen;

void func_ov003_020c2a80(Screen *self);
void func_ov003_020c32d0(Screen *self);
void func_ov003_020c3980(Screen *self);
void func_ov003_020c418c(Screen *self);
void func_ov003_020c43dc(Screen *self);
void func_ov003_020c4594(Screen *self);
void func_ov003_020c4a28(Screen *self);
void func_ov003_020c4c14(Screen *self);

void func_ov003_020c4dfc(Screen *self) {
    switch (self->mode) {
        case 1:
            func_ov003_020c2a80(self);
            break;
        case 2:
            func_ov003_020c32d0(self);
            break;
        case 3:
            func_ov003_020c3980(self);
            break;
        case 4:
            func_ov003_020c418c(self);
            break;
        case 5:
            func_ov003_020c43dc(self);
            break;
        case 6:
            func_ov003_020c4594(self);
            break;
        case 7:
            func_ov003_020c4a28(self);
            break;
        case 8:
            func_ov003_020c4c14(self);
            break;
    }
}
