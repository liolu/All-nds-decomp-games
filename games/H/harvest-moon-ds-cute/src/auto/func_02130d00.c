/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u32 lo, hi;
} P;
extern void *data_022d27ec;
extern u32 data_022d27e8;
extern P data_022d27e0;
extern P data_022d27d8;
extern u8 data_022d277c[];
extern u8 data_021cdde8[];
u32 func_0212be44(void);
void func_02133afc(void);
void func_021303a0(void *);
void func_0213040c(void *, void *, int);
void func_0213065c(void *, void (*)(void), int);
void func_021304c8(void *, int, int, int, int, int, void (*)(void), void (*)(void));
void func_02130cf8(void);
void func_02130cf0(void);
void func_02130c7c(void);
void func_02130c84(void);
void func_02130c34(void);
void func_02130d00(void *arg) {
    u16 *boot;
    u32 *h;
    data_022d27ec    = arg;
    data_022d27e8    = func_0212be44();
    data_022d27e0.lo = 0;
    data_022d27e0.hi = 0;
    data_022d27d8.lo = 0;
    data_022d27d8.hi = 0;
    func_02133afc();
    func_021303a0(data_022d277c);
    func_0213040c(data_022d277c, data_021cdde8, 3);
    boot = (u16 *) 0x027FFC40;
    if (*boot == 2) {
        data_022d27e0.lo        = -1;
        data_022d27e0.hi        = 0;
        *(u64 *) &data_022d27d8 = 0xFFFFFFFFULL;
        func_0213065c(data_022d277c, func_02130cf8, -1);
        func_021304c8(data_022d277c, 0, 0, 0, 0, 0, func_02130cf0, func_02130c7c);
    } else {
        func_0213065c(data_022d277c, func_02130c84, 0x602);
        h = (u32 *) boot;
        if (h[0x80] != -1 && h[0x80] != 0 && h[0x82] != -1 && h[0x82] != 0) {
            func_021304c8(data_022d277c, 0, h[0x82], h[0x83], h[0x80], h[0x81], func_02130c34, func_02130c7c);
        }
    }
}
