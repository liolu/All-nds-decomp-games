/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

M2C_UNK func_020b4c1c();                            /* extern */

s32 func_020b4394(void) {
    s32 temp_r2;

    func_020b4c1c();
    temp_r2                          = ((Obj *) &data_0213bdcc)->unk_44 | 0x400;
    ((Obj *) &data_0213bdcc)->unk_44 = temp_r2;
    ((Obj *) &data_0213bdcc)->unk_44 = (s32) (temp_r2 & ~0x800);
    return 0;
}
