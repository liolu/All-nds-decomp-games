/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} V3;

void func_0205dc18(void *arg0, V3 *arg1, V3 *arg2, V3 *arg3, V3 *arg4) {
    ((V3 *) ((u8 *) arg0 + 0xA4))->x = arg1->x + arg2->x;
    ((V3 *) ((u8 *) arg0 + 0xA4))->y = arg1->y + arg2->y;
    ((V3 *) ((u8 *) arg0 + 0xA4))->z = arg1->z + arg2->z;
    ((V3 *) ((u8 *) arg0 + 0xB0))->x = arg3->x + arg4->x;
    ((V3 *) ((u8 *) arg0 + 0xB0))->y = arg3->y + arg4->y;
    ((V3 *) ((u8 *) arg0 + 0xB0))->z = arg3->z + arg4->z;
    ((V3 *) ((u8 *) arg0 + 0xB0))->x = ((V3 *) ((u8 *) arg0 + 0xB0))->x - arg1->x;
    ((V3 *) ((u8 *) arg0 + 0xB0))->y = ((V3 *) ((u8 *) arg0 + 0xB0))->y - arg1->y;
    ((V3 *) ((u8 *) arg0 + 0xB0))->z = ((V3 *) ((u8 *) arg0 + 0xB0))->z - arg1->z;
    ((V3 *) ((u8 *) arg0 + 0xBC))->x = arg3->x;
    ((V3 *) ((u8 *) arg0 + 0xBC))->y = arg3->y;
    ((V3 *) ((u8 *) arg0 + 0xBC))->z = arg3->z;
}
