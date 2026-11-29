#include "m2c.h"
typedef struct {
    s32 v;
} W;
void func_ov004_020bc28c(s32, void *);
void func_ov004_020bc320(void *, s32);
void func_ov004_020bc33c(s32, W);
void func_ov004_020bc364(W *, s32);
void func_ov004_020bc37c(s32, W);
void func_ov004_020bc3a4(W *, s32);
void func_ov004_020bc3bc(s32, W);
void func_ov004_020bc3e4(W *, s32);
s32 func_ov004_020bdd4c(s32);
void func_ov004_020be6ac(void *, s32, s32, s32, s32);
extern u8 data_ov004_020ca21c;
void **func_ov004_020c2b90(void **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 sp10[3];
    W spC;
    W sp8;
    W sp4;
    s32 t;
    func_ov004_020be6ac(arg0, arg1, arg2, arg3, arg4);
    *arg0 = &data_ov004_020ca21c;
    t     = func_ov004_020bdd4c(arg2);
    func_ov004_020bc320(sp10, t);
    func_ov004_020bc28c(t, sp10);
    func_ov004_020bc364(&spC, t);
    func_ov004_020bc33c(t, spC);
    func_ov004_020bc3a4(&sp8, t);
    func_ov004_020bc37c(t, sp8);
    func_ov004_020bc3e4(&sp4, t);
    func_ov004_020bc3bc(t, sp4);
    return arg0;
}
