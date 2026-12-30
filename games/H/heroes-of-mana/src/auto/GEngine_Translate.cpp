#include "hwregs.h"
#include "m2c.h"

typedef struct {
    s32 v;
} Fx32;

extern "C" void GEngine_Translate(Fx32 engine, Fx32 x, Fx32 y, Fx32 z) {
    if (x.v == 0 && y.v == 0 && z.v == 0) {
        return;
    }
    *(volatile s32 *) REG_MTX_TRANS_ADDR = x.v >> 4;
    *(volatile s32 *) REG_MTX_TRANS_ADDR = y.v >> 4;
    *(volatile s32 *) REG_MTX_TRANS_ADDR = z.v >> 4;
}
