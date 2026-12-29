/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
} Obj;

M2C_UNK func_020599dc(u8, u8);                      /* extern */

s32 func_020b2ec8(void) {
    u8 temp_r0;
    u8 temp_r1;

    temp_r0 = ((Obj *) data_0213daa8)->unk_02;
    temp_r1 = ((Obj *) data_0213daa8)->unk_03;
    data_0213daa8 += 4;
    func_020599dc(temp_r0, temp_r1);
    return 1;
}
