#include "m2c.h"
typedef struct {
    void (*func)(void *);
    s32 enable;
    void *arg;
} CbInfo;
extern CbInfo data_021b03dc[];
extern void func_0204ef40(u32);
void func_0204eecc(s32 n, void (*func)(void *), void *arg) {
    data_021b03dc[n + 4].func = func;
    data_021b03dc[n + 4].arg  = arg;
    func_0204ef40(1 << (n + 3));
    data_021b03dc[n + 4].enable = 1;
}
