#include "m2c.h"
extern u32 data_022c10b8;
void func_0213e050(void *);
void func_0213dffc(void *, s32, s32);
s32 func_0213e410(s32 mode, void *p, s32 force, s32 b) {
    switch (mode) {
        case 1:
            if (force == 0 && *(volatile u32 *) 0x027FFC3C - data_022c10b8 <= 7) {
                return 0;
            }
            if (p != NULL) {
                if (b != 0) {
                    func_0213e050(p);
                } else {
                    func_0213dffc(p, 0, 0);
                }
            }
            *(volatile u16 *) 0x04000304 |= 1;
            break;
        case 0:
            *(volatile u16 *) 0x04000304 &= ~1;
            data_022c10b8 = *(volatile u32 *) 0x027FFC3C;
            if (p != NULL) {
                if (b != 0) {
                    func_0213e050(p);
                } else {
                    func_0213dffc(p, 0, 0);
                }
            }
            break;
    }
    return 1;
}
