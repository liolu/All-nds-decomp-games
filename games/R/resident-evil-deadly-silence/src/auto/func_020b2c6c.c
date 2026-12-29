/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

s32 func_02074ef0(u8);                              /* extern */

s32 func_020b2c6c(void) {
    u8 temp_r0;

    temp_r0 = ((Obj *) data_0213daa8)->unk_01;
    data_0213daa8 += 2;
    if (func_02074ef0(temp_r0) != -1) {
        return 1;
    }
    return 0;
}
