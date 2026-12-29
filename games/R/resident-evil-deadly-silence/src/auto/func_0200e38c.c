/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u64 x, mul, add;
} R;
extern R data_027e0064;
void func_0200e38c(u8 *a, u32 n) {
    u32 i, j;
    u8 s;
    for (i = 1; i < n; i++) {
        data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
        s               = a[i];
        j               = (u32) (data_027e0064.x >> 32) % (i + 1);
        a[i]            = a[j];
        a[j]            = s;
    }
}
