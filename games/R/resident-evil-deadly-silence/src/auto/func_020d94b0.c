/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0x701];
    s8 unk_701;
} Obj;

M2C_UNK func_02105714(M2C_UNK *);                   /* extern */
M2C_UNK func_021060a4(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_021061d8(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */

void func_020d94b0(void) {
    volatile s32 sp0;

    sp0 = 0;
    func_021060a4(sp0, &data_0213caa0, 0x720);
    ((Obj *) &data_0213caa0)->unk_701 = 1;
    func_021061d8(&data_02141cc0, 0, 0x2000);
    ((Unk1 *) &data_02141cc0)->unk_40 = 0;
    func_02105714(&data_0213cff8);
}
