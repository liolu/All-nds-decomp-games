#include "m2c.h"
typedef struct {
    u16 m : 2;
    u16 r : 14;
} F;
typedef struct {
    u8 pad[0x7420];
    F f;
} G;
extern G *data_021cba20;
extern u8 data_02195bb0[];
extern u8 data_02195bb4[];
s32 func_020c634c(void *, void *, void *);
void func_020c62f4(s32 a, ...) {
    G *g   = data_021cba20;
    g->f.m = (u16) func_020c634c(&a, data_02195bb0, data_02195bb4);
}
