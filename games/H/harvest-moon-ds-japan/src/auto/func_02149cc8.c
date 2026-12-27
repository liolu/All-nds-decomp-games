#include "m2c.h"
extern u32 data_022c4010;
void func_0214a1ac(void *);
void func_0214a1e8(void *, s32, s32);
s32 func_02149cc8(s32 mode, void *p, s32 force, s32 b) {
    switch (mode) {
        case 1:
            if (force == 0 && *(volatile u32 *) 0x027FFC3C - data_022c4010 <= 7) {
                return 0;
            }
            if (p != NULL) {
                if (b != 0) {
                    func_0214a1ac(p);
                } else {
                    func_0214a1e8(p, 0, 0);
                }
            }
            *(volatile u16 *) 0x04000304 |= 1;
            break;
        case 0:
            *(volatile u16 *) 0x04000304 &= ~1;
            data_022c4010 = *(volatile u32 *) 0x027FFC3C;
            if (p != NULL) {
                if (b != 0) {
                    func_0214a1ac(p);
                } else {
                    func_0214a1e8(p, 0, 0);
                }
            }
            break;
    }
    return 1;
}
