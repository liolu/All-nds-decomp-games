#include "hwregs.h"
#include "m2c.h"

typedef struct {
    s32 v;
} Fx32;

void GEngine_Scale(Fx32 engine, Fx32 x, Fx32 y, Fx32 z) {
    if (x.v == 0x10000 && y.v == 0x10000 && z.v == 0x10000) {
        return;
    }
    *(volatile s32 *) REG_MTX_SCALE_ADDR = x.v >> 4;
    *(volatile s32 *) REG_MTX_SCALE_ADDR = y.v >> 4;
    *(volatile s32 *) REG_MTX_SCALE_ADDR = z.v >> 4;
}
