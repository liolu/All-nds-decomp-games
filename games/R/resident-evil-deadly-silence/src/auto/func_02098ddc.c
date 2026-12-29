/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4af];
    u8 unk_4af;
} Unk1;

typedef struct {
    u8 unk_00[0x24af];
    u8 unk_24af;
} Obj;

M2C_UNK func_0209f4c8(void *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */

void *func_02098ddc(void) {
    Unk1 *var_r0;

    var_r0 = (Unk1 *) ((u32) (((Obj *) data_02137ed8)->unk_24af << 0x1D) >> 0x1F);
    if ((u32) var_r0 == 0) {
        func_0209f4c8(data_02137ed8 + 0x39C, 2, &data_02120c4c, 0xE740, 0);
        var_r0          = (Unk1 *) ((u32) (data_02137ed8 + 0x2000));
        var_r0->unk_4af = (u8) (var_r0->unk_4af | 4);
    }
    return (void *) (u32) var_r0;
}
