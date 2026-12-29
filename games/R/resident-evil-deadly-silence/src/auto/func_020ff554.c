#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020ff68c(M2C_UNK);

void func_020ff554(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_020ff68c((s32) &data_021587f4);
}
