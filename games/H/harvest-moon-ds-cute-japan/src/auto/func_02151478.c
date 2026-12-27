#include "m2c.h"
extern u32 data_022ef230;
void func_0215195c(void *);
void func_02151998(void *, s32, s32);
s32 func_02151478(s32 mode, void *p, s32 force, s32 b) {
    switch (mode) {
        case 1:
            if (force == 0 && *(volatile u32 *) 0x027FFC3C - data_022ef230 <= 7) {
                return 0;
            }
            if (p != NULL) {
                if (b != 0) {
                    func_0215195c(p);
                } else {
                    func_02151998(p, 0, 0);
                }
            }
            *(volatile u16 *) 0x04000304 |= 1;
            break;
        case 0:
            *(volatile u16 *) 0x04000304 &= ~1;
            data_022ef230 = *(volatile u32 *) 0x027FFC3C;
            if (p != NULL) {
                if (b != 0) {
                    func_0215195c(p);
                } else {
                    func_02151998(p, 0, 0);
                }
            }
            break;
    }
    return 1;
}
