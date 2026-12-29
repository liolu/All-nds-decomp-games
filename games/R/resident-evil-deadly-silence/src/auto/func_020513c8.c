/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
    u8 unk_92[0x10];
    u8 unk_a2;
    u8 unk_a3[0x5];
    s16 unk_a8;
} Unk1;

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
} Obj;

M2C_UNK func_02051218();                            /* extern */
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */

void func_020513c8(void) {
    func_02075738(1, 0x80);
    if (((Obj *) &data_02143cc0)->unk_f4d & 1) {
        if ((u32) ((Unk1 *) data_027e000c)->unk_a2 > 5U) {
            ((Unk1 *) data_027e000c)->unk_a2 = 5U;
        }
    } else {
        ((Unk1 *) data_027e000c)->unk_a2 = 0x28U;
    }
    ((Unk1 *) data_027e000c)->unk_a8 = (s16) (((Unk1 *) data_027e000c)->unk_a8 - 1);
    if (((Unk1 *) data_027e000c)->unk_a8 == 0) {
        ((Unk1 *) data_027e000c)->unk_91 = (u8) (((Unk1 *) data_027e000c)->unk_91 + 1);
        return;
    }
    func_02051218();
}
