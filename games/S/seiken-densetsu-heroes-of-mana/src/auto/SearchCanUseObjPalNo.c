/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct E {
    u8 pad[0x602];
    volatile u16 mask;
} E;
extern u8 *data_ov000_0204d46c;

s32 SearchCanUseObjPalNo(u16 n, s32 idx) {
    u16 start;
    u16 cnt;
    u16 i;
    E *e;
    e = (E *) (data_ov000_0204d46c + idx * 0x4B0);
    for (i = 0;; i++) {
        if (i >= 16) {
            for (;;) {
            }
        }
        if (!((1 << i) & e->mask)) {
            cnt   = 0;
            start = i;
            while (n > cnt) {
                if (i >= 16) {
                    for (;;) {
                    }
                }
                if ((1 << i) & e->mask) {
                    break;
                }
                i++;
                cnt++;
            }
            if (cnt == n) {
                return start;
            }
        }
    }
}
