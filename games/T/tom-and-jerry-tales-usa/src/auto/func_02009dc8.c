#include "m2c.h"
extern s32 func_0203b138(void);
extern s32 func_0203f314(void);
extern u16 data_020b7fc0;
extern u32 data_020b8008[];
void func_02009dc8(u16 *a) {
    s32 v;
    switch (a[1]) {
        case 0:
            if (func_0203b138() == 0) {
                v = 0;
            } else {
                v = func_0203f314();
            }
            data_020b8008[(u16) v] = 1;
            data_020b7fc0          = 0;
            return;
        case 15:
            data_020b7fc0++;
            return;
        default:
            data_020b7fc0++;
            return;
    }
}
