/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    M2C_UNK *unk_0c;
    u8 unk_10[0x70];
    s16 unk_80;
    u8 unk_82[0x16];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Obj;

M2C_UNK func_020bb594(M2C_UNK);                     /* extern */
M2C_UNK func_020bb780(M2C_UNK, M2C_UNK);            /* extern */

void func_020bc194(void) {
    func_020bb594(0x29);
    ((Obj *) &data_027e0028)->unk_00 = 0;
    ((Obj *) &data_027e0028)->unk_02 = 0;
    ((Obj *) &data_027e0028)->unk_04 = 0;
    data_027e0024                    = 0x606060;
    ((Unk1 *) data_027e000c)->unk_a1 = 0;
    ((Unk1 *) data_027e000c)->unk_a2 = 0;
    ((Unk1 *) data_027e000c)->unk_a3 = 0;
    ((Unk1 *) data_027e000c)->unk_98 = 0;
    func_020bb780(0, 0x400);
    ((Unk1 *) data_027e000c)->unk_80 = 0xC;
    ((Unk1 *) data_027e000c)->unk_0c = &data_02124880;
}
