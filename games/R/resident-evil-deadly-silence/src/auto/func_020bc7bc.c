/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    M2C_UNK *unk_0c;
    u8 unk_10[0x88];
    s8 unk_98;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Obj;

M2C_UNK func_020bb594(M2C_UNK);                     /* extern */
M2C_UNK func_020bb780(M2C_UNK, M2C_UNK);            /* extern */

void func_020bc7bc(void) {
    func_020bb594(0x30);
    ((Obj *) &data_027e0028)->unk_00 = 0;
    ((Obj *) &data_027e0028)->unk_02 = 0;
    ((Obj *) &data_027e0028)->unk_04 = -0x50;
    data_027e0024                    = 0x808080;
    ((Unk1 *) data_027e000c)->unk_98 = 0;
    func_020bb780(0, 0x400);
    ((Unk1 *) data_027e000c)->unk_0c = &data_021248d4;
}
