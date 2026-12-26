/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    volatile u32 w0;
    volatile u32 w4;
    volatile u32 w8;
} HwEnt;

int func_02006a40(void);
void func_02006a54(int enabled);

void func_01ff8224(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    HwEnt *e;
    int enabled;
    u32 r1v;

    enabled = func_02006a40();
    e       = (HwEnt *) 0x040000B0 + arg0;
    e->w0   = arg1;
    e->w4   = arg2;
    e->w8   = arg3;
    r1v     = *(volatile u32 *) 0x040000B0;
    r1v     = *(volatile u32 *) 0x040000B0;
    if (arg0 == 0) {
        e->w0 = 0;
        e->w4 = 0;
        e->w8 = 0x81400001;
    }
    func_02006a54(enabled);
}
