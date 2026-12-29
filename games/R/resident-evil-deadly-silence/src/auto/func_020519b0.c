/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93[0xf];
    u8 unk_a2;
    u8 unk_a3[0x5];
    s16 unk_a8;
} Obj;

M2C_UNK func_02051218();                            /* extern */
s32 func_02075738(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */

void func_020519b0(void) {
    u8 temp_r4;

    temp_r4 = ((Obj *) data_027e000c)->unk_a2;
    if ((u32) temp_r4 < 0x12U) {
        func_02051218();
    }
    if ((temp_r4 == 0xC) || (temp_r4 == 0x19)) {
        func_020b82fc(0x83);
    }
    if (func_02075738(1, 0x200) != 0) {
        ((Obj *) data_027e000c)->unk_92 = (u8) (((Obj *) data_027e000c)->unk_92 + 1);
        ((Obj *) data_027e000c)->unk_a8 = 4;
    }
}
