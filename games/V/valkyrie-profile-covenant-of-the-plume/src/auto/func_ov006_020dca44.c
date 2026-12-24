/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[6];
    u32 mode;
} Screen;

void func_ov006_020daf00(Screen *self);
void func_ov006_020dafd8(Screen *self);
void func_ov006_020db208(Screen *self);
void func_ov006_020db924(Screen *self);
void func_ov006_020dbb4c(Screen *self);
void func_ov006_020dbd78(Screen *self);
void func_ov006_020dbef4(Screen *self);
void func_ov006_020dc198(Screen *self);
void func_ov006_020dc30c(Screen *self);

void func_ov006_020dca44(Screen *self) {
    switch (self->mode) {
        case 1:
            func_ov006_020daf00(self);
            break;
        case 2:
            func_ov006_020dafd8(self);
            break;
        case 3:
            func_ov006_020db208(self);
            break;
        case 4:
            func_ov006_020db924(self);
            break;
        case 5:
            func_ov006_020dbb4c(self);
            break;
        case 6:
            func_ov006_020dbd78(self);
            break;
        case 7:
            func_ov006_020dbef4(self);
            break;
        case 8:
            func_ov006_020dc198(self);
            break;
        case 9:
            func_ov006_020dc30c(self);
            break;
        case 10:
            break;
    }
}
