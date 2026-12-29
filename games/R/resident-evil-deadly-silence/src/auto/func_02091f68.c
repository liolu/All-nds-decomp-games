/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s8 unk_2e;
} Obj;

M2C_UNK func_021060a4(s32, M2C_UNK *, M2C_UNK);

void func_02091f68(void) {
    volatile s32 sp0;

    sp0                              = 0;
    ((Obj *) &data_0213e394)->unk_2e = 1;
    func_021060a4(sp0, &data_0213e3e8, 0xF00);
}
