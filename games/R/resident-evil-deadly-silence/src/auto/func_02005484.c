/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x540];
    s32 unk_540;
} Obj;

s32 func_020e2120(M2C_UNK, void *, s32);            /* extern */
M2C_UNK func_02105528();                            /* extern */

void func_02005484(void) {
    if (((Obj *) data_02137264)->unk_540 == 0) {
        ((Obj *) data_02137264)->unk_540 = func_020e2120(2, data_02137264 + 0x580, 0x209E4);
        if (((Obj *) data_02137264)->unk_540 == 0) {
            func_02105528();
        }
    }
}
