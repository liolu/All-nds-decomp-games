/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7a2];
    s8 unk_7a2;
} Obj;

M2C_UNK func_021060a4(s32, M2C_UNK *, M2C_UNK);

void func_02014e5c(void) {
    volatile s32 sp0;

    sp0                               = 0;
    ((Obj *) &data_0214bcc0)->unk_7a2 = 0;
    func_021060a4(sp0, &data_021486e0, 0x2C0);
}
