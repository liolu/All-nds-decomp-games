/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

M2C_UNK func_020b64fc(u8);                          /* extern */

s32 func_020b2e60(void) {
    u8 temp_r0;

    temp_r0 = ((Obj *) data_0213daa8)->unk_01;
    data_0213daa8 += 2;
    func_020b64fc(temp_r0);
    return 1;
}
