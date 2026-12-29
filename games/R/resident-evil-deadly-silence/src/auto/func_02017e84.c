/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7a0];
    s8 unk_7a0;
} Obj;

M2C_UNK func_021060a4(s32, M2C_UNK *, M2C_UNK);
M2C_UNK func_021061d8(M2C_UNK *, M2C_UNK, M2C_UNK);

void func_02017e84(void) {
    volatile s32 sp0;

    func_021061d8(&data_021489a0, 0, 0x3AC0);
    sp0                               = 0;
    ((Obj *) &data_0214bcc0)->unk_7a0 = 0x50;
    func_021060a4(sp0, &data_0214852c, 0x190);
}
