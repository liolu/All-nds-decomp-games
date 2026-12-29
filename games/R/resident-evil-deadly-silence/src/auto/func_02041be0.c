/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
} Unk2;

typedef struct {
    u8 unk_00[0xfd7];
    u8 unk_fd7;
} Unk1;

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0xe];
    u8 unk_a2;
} Obj;

M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */

void func_02041be0(Obj *arg0) {
    func_02075738(0, 0x400);
    if (arg0->unk_a2 == 0x13) {
        arg0->unk_93                       = (u8) (arg0->unk_93 + 1);
        ((Unk1 *) &data_02143cc0)->unk_fd7 = (u8) (((Unk1 *) &data_02143cc0)->unk_fd7 + 1);
        ((Unk2 *) &data_02144cc0)->unk_30  = (u16) (((Unk2 *) &data_02144cc0)->unk_30 | 0x40);
    }
}
