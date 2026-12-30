#include "m2c.h"

typedef struct {
    u8 pad_000[0x10];
    s16 state;
    u8 pad_012[0x12E];
    u8 unk_140[1];
} Self;

extern u8 data_020fe9bc[];
void func_0208446c(void *arg0, void *arg1);

void func_0209764c(Self *self) {
    if (self->state != 4) {
        return;
    }
    func_0208446c(data_020fe9bc, self->unk_140);
    self->state = 5;
}
