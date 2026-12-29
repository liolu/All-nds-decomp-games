/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe5];
    s8 unk_e5;
} Obj;

M2C_UNK func_021060a4(s32, M2C_UNK *, s32);

void func_02053ea0(void) {
    volatile s32 sp0;
    volatile s32 sp4;

    sp0                              = 0;
    ((Obj *) &data_02144cc0)->unk_e5 = 0;
    func_021060a4(sp0, &data_0214813c, 0xBC);
    sp4 = 0;
    func_021060a4(sp4, &data_02144da8, 0x3048);
}
