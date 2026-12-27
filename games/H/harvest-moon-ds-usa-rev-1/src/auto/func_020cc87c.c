#include "m2c.h"
s32 func_020cc850(void);
extern s8 *data_021cba20;
typedef struct {
    s8 a, b;
} P;
s32 func_020cc87c(void) {
    P *p;
    if (func_020cc850() == 0) {
        return 0;
    }
    p                     = (P *) (data_021cba20 + 0x3c + 0x7800);
    data_021cba20[0x783c] = p->b;
    return 1;
}
