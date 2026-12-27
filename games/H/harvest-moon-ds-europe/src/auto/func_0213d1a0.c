/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u32 lo, hi;
} P;
extern void *data_022c106c;
extern u32 data_022c1068;
extern P data_022c1060;
extern P data_022c1058;
extern u8 data_022c0ffc[];
extern u8 data_021bf4c4[];
u32 func_02138244(void);
void func_0213fd40(void);
void func_0213c854(void *);
void func_0213c8c0(void *, void *, int);
void func_0213cb10(void *, void (*)(void), int);
void func_0213c97c(void *, int, int, int, int, int, void (*)(void), void (*)(void));
void func_0213d198(void);
void func_0213d190(void);
void func_0213d11c(void);
void func_0213d124(void);
void func_0213d0d4(void);
void func_0213d1a0(void *arg) {
    u16 *boot;
    u32 *h;
    data_022c106c    = arg;
    data_022c1068    = func_02138244();
    data_022c1060.lo = 0;
    data_022c1060.hi = 0;
    data_022c1058.lo = 0;
    data_022c1058.hi = 0;
    func_0213fd40();
    func_0213c854(data_022c0ffc);
    func_0213c8c0(data_022c0ffc, data_021bf4c4, 3);
    boot = (u16 *) 0x027FFC40;
    if (*boot == 2) {
        data_022c1060.lo        = -1;
        data_022c1060.hi        = 0;
        *(u64 *) &data_022c1058 = 0xFFFFFFFFULL;
        func_0213cb10(data_022c0ffc, func_0213d198, -1);
        func_0213c97c(data_022c0ffc, 0, 0, 0, 0, 0, func_0213d190, func_0213d11c);
    } else {
        func_0213cb10(data_022c0ffc, func_0213d124, 0x602);
        h = (u32 *) boot;
        if (h[0x80] != -1 && h[0x80] != 0 && h[0x82] != -1 && h[0x82] != 0) {
            func_0213c97c(data_022c0ffc, 0, h[0x82], h[0x83], h[0x80], h[0x81], func_0213d0d4, func_0213d11c);
        }
    }
}
