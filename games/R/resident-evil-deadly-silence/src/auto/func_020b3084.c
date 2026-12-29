/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Obj;

M2C_UNK func_02092dd4(u8, u16);                     /* extern */

s32 func_020b3084(void) {
    u16 temp_r1;
    u8 temp_r0;

    temp_r0 = ((Obj *) data_0213daa8)->unk_01;
    temp_r1 = ((Obj *) data_0213daa8)->unk_02;
    data_0213daa8 += 4;
    func_02092dd4(temp_r0, temp_r1);
    return 1;
}
