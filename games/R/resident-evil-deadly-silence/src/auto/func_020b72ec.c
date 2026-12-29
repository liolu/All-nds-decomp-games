/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
} Obj;

M2C_UNK func_020b7318(u8);                          /* extern */
M2C_UNK func_020b7410();                            /* extern */
s32 func_020b74e8();                                /* extern */

s32 func_020b72ec(void) {
    s32 temp_r4;

    temp_r4 = func_020b74e8();
    func_020b7318(((Obj *) &data_0213ad48)->unk_0a);
    func_020b7410();
    return temp_r4;
}
