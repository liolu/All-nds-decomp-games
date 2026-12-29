/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk3;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x4];
    u8 unk_06;
    u8 unk_07[0x7];
    s16 unk_0e;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Obj;

M2C_UNK func_0209215c(M2C_UNK);                     /* extern */
M2C_UNK func_020925f8(u8);                          /* extern */

void func_02092698(void) {
    s32 var_r2;

    if ((((Obj *) &data_0213ae4c)->unk_02 != 0) || (((Unk1 *) &data_0213ad3c)->unk_02 & 0x50)) {
        ((Unk2 *) &data_0213e394)->unk_01 = 1;
        func_020925f8(2U);
        func_0209215c(0);
        return;
    }
    if (!(((Unk2 *) &data_0213e394)->unk_0e & 0x1F)) {
        ((Unk2 *) &data_0213e394)->unk_06 = (u8) (((Unk2 *) &data_0213e394)->unk_06 ^ 1);
        func_020925f8(((Unk2 *) &data_0213e394)->unk_06);
    }
    if (((Unk3 *) &data_0213b2b4)->unk_01 == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 2;
    }
    ((Unk2 *) &data_0213e394)->unk_0e = (s16) (((Unk2 *) &data_0213e394)->unk_0e + var_r2);
}
