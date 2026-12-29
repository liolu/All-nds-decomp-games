/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4e];
    u8 unk_f4e;
} Obj;

M2C_UNK func_020b81b8(u16, M2C_UNK *, M2C_UNK);     /* extern */

void func_020ac2a4(s32 arg0) {
    func_020b81b8(((s16 *) &data_02121d14)[(arg0 + (((Obj *) &data_02143cc0)->unk_f4e * 2))], &data_02144c34, 0);
}
