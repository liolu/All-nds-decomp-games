/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
} Obj;

s32 func_020ad9a8();                                /* extern */
M2C_UNK func_020b81e4(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020b8210(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */

void func_0204f0dc(void) {
    if (func_020ad9a8() != 0) {
        if (((Obj *) &data_02143cc0)->unk_f4d != 3) {
            func_020b8210(5, 0x7C, &data_02144c34, 0);
            return;
        }
        func_020b81e4(0x2C, &data_02144c34, 0);
        return;
    }
    func_020b8210(5, 0x7B, &data_02144c34, 0);
}
