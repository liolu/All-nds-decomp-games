/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

s32 func_020b2600(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_0213daa8)->unk_01 * 0x38;
    data_0213daa8 += 2;
    ((s8 *) &data_0213db26)[temp_r0] = 0;
    return 1;
}
