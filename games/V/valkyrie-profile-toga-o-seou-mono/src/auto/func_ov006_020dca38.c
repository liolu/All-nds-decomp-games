/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[6];
    u32 mode;
} Screen;

void func_ov006_020daf04(Screen *self);
void func_ov006_020dafdc(Screen *self);
void func_ov006_020db20c(Screen *self);
void func_ov006_020db928(Screen *self);
void func_ov006_020dbb50(Screen *self);
void func_ov006_020dbd7c(Screen *self);
void func_ov006_020dbef8(Screen *self);
void func_ov006_020dc19c(Screen *self);
void func_ov006_020dc310(Screen *self);

void func_ov006_020dca38(Screen *self) {
    switch (self->mode) {
        case 1:
            func_ov006_020daf04(self);
            break;
        case 2:
            func_ov006_020dafdc(self);
            break;
        case 3:
            func_ov006_020db20c(self);
            break;
        case 4:
            func_ov006_020db928(self);
            break;
        case 5:
            func_ov006_020dbb50(self);
            break;
        case 6:
            func_ov006_020dbd7c(self);
            break;
        case 7:
            func_ov006_020dbef8(self);
            break;
        case 8:
            func_ov006_020dc19c(self);
            break;
        case 9:
            func_ov006_020dc310(self);
            break;
        case 10:
            break;
    }
}
