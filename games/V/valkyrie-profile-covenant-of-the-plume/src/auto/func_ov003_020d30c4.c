/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x000 */ int unk_000[12];
    /* 0x030 */ int state;
    /* 0x034 */ int step;
    /* 0x038 */ int unk_038[61];
    /* 0x12C */ u8 unk_12C[3];
    /* 0x12F */ u8 nextState;
} Self;

void func_ov003_020d263c(Self *self);
void func_ov003_020d2730(Self *self);
void func_ov003_020d2ad4(Self *self);
void func_0207d624(Self *self, int arg1);

void func_ov003_020d30c4(Self *self, int arg1) {
    if (self->state == 0 && self->nextState != 0) {
        self->state     = self->nextState;
        self->step      = 0;
        self->nextState = 0;
    }
    if (self->state != 0) {
        switch (self->state) {
            case 1:
                func_ov003_020d263c(self);
                break;
            case 2:
                func_ov003_020d2730(self);
                break;
            case 3:
                func_ov003_020d2ad4(self);
                break;
        }
    }
    func_0207d624(self, arg1);
}
