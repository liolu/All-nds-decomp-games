/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} Obj;

s32 func_020f817c(Obj *arg0) {
    s32 var_r0;
    s8 temp_r1;
    u8 temp_r2;

    temp_r2 = arg0->unk_00;
    temp_r1 = ((s8 *) &data_02127ad0)[temp_r2];
    if ((s32) temp_r1 < 0) {
        return -1;
    }
    if (temp_r1 == 0) {
        if (temp_r2 == 9) {
            var_r0 = (arg0->unk_02 + 1) * 3;
        } else {
            var_r0 = -1;
        }
        return var_r0;
    }
    return (s32) temp_r1;
}
