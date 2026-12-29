/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
} Obj;

M2C_UNK func_02056ea0(void *, M2C_UNK);             /* extern */

u8 func_020593b0(Obj *arg0) {
    u8 temp_r4;

    temp_r4 = *arg0->unk_08 - 0x80;
    func_02056ea0(arg0, 3);
    return ((s8 *) &data_0211d1cc)[temp_r4];
}
