#include "m2c.h"
s32 func_020c1974(void);
extern s8 *data_021c0e20;
typedef struct {
    s8 a, b;
} P;
s32 func_020c19a0(void) {
    P *p;
    if (func_020c1974() == 0) {
        return 0;
    }
    p                     = (P *) (data_021c0e20 + 0x3c + 0x7800);
    data_021c0e20[0x783c] = p->b;
    return 1;
}
