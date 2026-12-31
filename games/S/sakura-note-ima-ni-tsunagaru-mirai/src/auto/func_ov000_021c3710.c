/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct { u32 pad : 2; u32 v : 1; } BF2_1;

s32 func_ov000_021c3710(void *arg0) {
    s32 v;

    if (((((BF2_1 *) &*(u32 *) ((u8 *) arg0 + 0x96C))->v)) != 0) {
        return 0;
    }
    v = *(s32 *) ((u8 *) arg0 + 0x66C);
    switch (v) {
    case 15:
    case 20:
    case 21:
    case 22:
    case 23:
        return 0;
    }
    return 1;
}
