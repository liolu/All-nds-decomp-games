#include "m2c.h"

typedef struct {
    s32 v;
} Fx;

void func_ov004_020b853c(Fx x, Fx a, Fx b, Fx c) {
    if (a.v == 0x10000 && b.v == 0x10000 && c.v == 0x10000) {
        return;
    }
    *(volatile s32 *) 0x0400046C = a.v >> 4;
    *(volatile s32 *) 0x0400046C = b.v >> 4;
    *(volatile s32 *) 0x0400046C = c.v >> 4;
}
