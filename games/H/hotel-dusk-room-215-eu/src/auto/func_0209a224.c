#include "m2c.h"

typedef struct {
    u8 pad[0x3558];
    u8 blocks[1][0x1800];
} Obj;

void func_020c5a94();

void func_0209a224(Obj *self, s32 index) {
    func_020c5a94(0, self->blocks[index], 0x1800);
}
