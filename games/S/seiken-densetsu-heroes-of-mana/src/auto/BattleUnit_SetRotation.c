#include "m2c.h"

typedef struct {
    s32 v;
} Fx;

void BattleUnit_SetRotation(u8 *self, Fx angle) {
    *(s32 *) (self + 0xA8) = angle.v;
    *(u16 *) (self + 0xB8) = (u16) (*(u16 *) (self + 0xB8) | 0x10);
}
