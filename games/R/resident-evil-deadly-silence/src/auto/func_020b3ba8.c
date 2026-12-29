/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u16 data_0213ad24;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

extern void *data_0213daa8;

s32 func_020b3ba8(void) {
    u8 temp_r3;

    temp_r3 = ((Obj *) data_0213daa8)->unk_01;
    data_0213daa8 += 2;
    if (temp_r3 == 0xFF) {
        data_0213ad24 = 0;
    } else {
        data_0213ad24 |= 1 << temp_r3;
    }
    return 1;
}
