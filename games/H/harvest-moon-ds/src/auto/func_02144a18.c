/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u32 lo, hi;
} P;
extern void *data_022c8dac;
extern u32 data_022c8da8;
extern P data_022c8da0;
extern P data_022c8d98;
extern u8 data_022c8d3c[];
extern u8 data_021c7320[];
u32 func_0213fb34(void);
void func_021475b8(void);
void func_021440cc(void *);
void func_02144138(void *, void *, int);
void func_02144388(void *, void (*)(void), int);
void func_021441f4(void *, int, int, int, int, int, void (*)(void), void (*)(void));
void func_02144a10(void);
void func_02144a08(void);
void func_02144994(void);
void func_0214499c(void);
void func_0214494c(void);
void func_02144a18(void *arg) {
    u16 *boot;
    u32 *h;
    data_022c8dac    = arg;
    data_022c8da8    = func_0213fb34();
    data_022c8da0.lo = 0;
    data_022c8da0.hi = 0;
    data_022c8d98.lo = 0;
    data_022c8d98.hi = 0;
    func_021475b8();
    func_021440cc(data_022c8d3c);
    func_02144138(data_022c8d3c, data_021c7320, 3);
    boot = (u16 *) 0x027FFC40;
    if (*boot == 2) {
        data_022c8da0.lo        = -1;
        data_022c8da0.hi        = 0;
        *(u64 *) &data_022c8d98 = 0xFFFFFFFFULL;
        func_02144388(data_022c8d3c, func_02144a10, -1);
        func_021441f4(data_022c8d3c, 0, 0, 0, 0, 0, func_02144a08, func_02144994);
    } else {
        func_02144388(data_022c8d3c, func_0214499c, 0x602);
        h = (u32 *) boot;
        if (h[0x80] != -1 && h[0x80] != 0 && h[0x82] != -1 && h[0x82] != 0) {
            func_021441f4(data_022c8d3c, 0, h[0x82], h[0x83], h[0x80], h[0x81], func_0214494c, func_02144994);
        }
    }
}
