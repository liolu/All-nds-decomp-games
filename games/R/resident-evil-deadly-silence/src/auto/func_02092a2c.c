/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16];
    s16 unk_16;
    s8 unk_18;
    u8 unk_19[0x3];
    M2C_UNK *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    u8 unk_2a;
    u8 unk_2b[0x3];
    u8 unk_2e;
} Obj;

M2C_UNK func_020035e4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */

void func_02092a2c(void) {
    if (((Obj *) &data_0213e394)->unk_2a != 0) {
        ((Obj *) &data_0213e394)->unk_2a  = 0U;
        ((Unk1 *) &data_027e01ac)->unk_1c = &data_0213f2e8;
        ((Unk1 *) &data_027e01ac)->unk_16 = 0x600;
        ((Unk1 *) &data_027e01ac)->unk_18 = 1;
    }
    if (((Obj *) &data_0213e394)->unk_2e != 0) {
        ((Obj *) &data_0213e394)->unk_2e = 0U;
        func_020035e4(1, &data_0213e3e8, 0x880, 0xF00);
    }
}
