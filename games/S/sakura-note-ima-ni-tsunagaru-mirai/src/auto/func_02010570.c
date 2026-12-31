/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    u8 count;
} E12;

extern E12 data_020a7d80[];

u8 func_02010570(s32 arg0, s32 arg1, s32 arg2) {
    E12 *e = &data_020a7d80[arg0];

    e->a = arg1;
    e->b = arg2;
    e->count += 1;
    return e->count;
}
