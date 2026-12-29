/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 *unk_04;
} Obj;

M2C_UNK func_0210469c(u16 *, M2C_UNK);              /* extern */
s32 func_0210d918();                                /* extern */

s32 func_0210d8bc(void) {
    s32 temp_r0;

    temp_r0 = func_0210d918();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0210469c(((Obj *) data_0215b1ac)->unk_04, 2);
    if ((u32) * ((Obj *) data_0215b1ac)->unk_04 <= 1U) {
        return 3;
    }
    return 0;
}
