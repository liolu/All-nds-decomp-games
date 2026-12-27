/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u32 lo, hi;
} P;
extern void *data_022cbc6c;
extern u32 data_022cbc68;
extern P data_022cbc60;
extern P data_022cbc58;
extern u8 data_022cbbfc[];
extern u8 data_021ca0d8[];
u32 func_0214288c(void);
void func_0214a310(void);
void func_02146e24(void *);
void func_02146e90(void *, void *, int);
void func_021470e0(void *, void (*)(void), int);
void func_02146f4c(void *, int, int, int, int, int, void (*)(void), void (*)(void));
void func_02147768(void);
void func_02147760(void);
void func_021476ec(void);
void func_021476f4(void);
void func_021476a4(void);
void func_02147770(void *arg) {
    u16 *boot;
    u32 *h;
    data_022cbc6c    = arg;
    data_022cbc68    = func_0214288c();
    data_022cbc60.lo = 0;
    data_022cbc60.hi = 0;
    data_022cbc58.lo = 0;
    data_022cbc58.hi = 0;
    func_0214a310();
    func_02146e24(data_022cbbfc);
    func_02146e90(data_022cbbfc, data_021ca0d8, 3);
    boot = (u16 *) 0x027FFC40;
    if (*boot == 2) {
        data_022cbc60.lo        = -1;
        data_022cbc60.hi        = 0;
        *(u64 *) &data_022cbc58 = 0xFFFFFFFFULL;
        func_021470e0(data_022cbbfc, func_02147768, -1);
        func_02146f4c(data_022cbbfc, 0, 0, 0, 0, 0, func_02147760, func_021476ec);
    } else {
        func_021470e0(data_022cbbfc, func_021476f4, 0x602);
        h = (u32 *) boot;
        if (h[0x80] != -1 && h[0x80] != 0 && h[0x82] != -1 && h[0x82] != 0) {
            func_02146f4c(data_022cbbfc, 0, h[0x82], h[0x83], h[0x80], h[0x81], func_021476a4, func_021476ec);
        }
    }
}
