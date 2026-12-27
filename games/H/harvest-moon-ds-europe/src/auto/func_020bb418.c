#include "m2c.h"
typedef struct {
    u16 m : 2;
    u16 r : 14;
} F;
typedef struct {
    u8 pad[0x7420];
    F f;
} G;
extern G *data_021c0e20;
extern u8 data_0218aa78[];
extern u8 data_0218aa7c[];
s32 func_020bb470(void *, void *, void *);
void func_020bb418(s32 a, ...) {
    G *g   = data_021c0e20;
    g->f.m = (u16) func_020bb470(&a, data_0218aa78, data_0218aa7c);
}
