/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Obj;

M2C_UNK func_02091184(void *, M2C_UNK);             /* extern */
M2C_UNK func_020a04b8(void *, u8, M2C_UNK);         /* extern */

void func_02055948(Obj *arg0, M2C_UNK arg1) {
    func_020a04b8(arg0, *((u8 *) ((s8 *) &data_0211d029 + (arg0->unk_09 * 8))), arg1);
    func_02091184(arg0, 0);
}
