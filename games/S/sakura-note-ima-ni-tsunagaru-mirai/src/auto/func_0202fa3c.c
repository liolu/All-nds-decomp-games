/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0202f6a8(void *a, s32 b);
void func_0202c088(void);
void func_0202f8cc(void *a);
extern s32 data_021b1934;

void func_0202fa3c(void) {
    void *p;

    func_0202f6a8(&data_021b1934, 0x3C);
    p = &data_021b1934;
    for (;;) {
        func_0202c088();
        func_0202f8cc(p);
    }
}
