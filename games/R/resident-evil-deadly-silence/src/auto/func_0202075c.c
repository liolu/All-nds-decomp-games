/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf43];
    s8 unk_f43;
} Unk1;

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93[0xf];
    u8 unk_a2;
    u8 unk_a3[0xef];
    s16 unk_192;
} Obj;

M2C_UNK func_0201ec54(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_0209109c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020abd88(M2C_UNK);                     /* extern */
M2C_UNK func_020ad70c(M2C_UNK);                     /* extern */
M2C_UNK func_020b8110(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020b8210(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020d9854(M2C_UNK *);                   /* extern */

void func_0202075c(Obj *arg0) {
    u8 temp_r5;

    if ((u32) arg0->unk_a2 < 0x14U) {
        func_020d9854(&data_02144c04);
    }
    if (func_0209109c(0, 0x1000, 7) != 0) {
        arg0->unk_92 = (u8) (arg0->unk_92 + 1);
    }
    temp_r5 = arg0->unk_a2;
    if (temp_r5 == 0x8C) {
        ((Unk1 *) &data_02143cc0)->unk_f43 = 1;
        func_020ad70c(-1);
    }
    if (temp_r5 == 0x2A) {
        func_020b8110(0x47, 0);
    }
    if (temp_r5 == 0x60) {
        func_020b8110(0x4B, 0);
        func_020abd88(3);
    }
    if (temp_r5 == 0x5B) {
        arg0->unk_192 = 8;
        func_020b8210(3, 3, &data_02144c34, 0);
    }
    if (arg0->unk_192 != 0) {
        func_0201ec54(&data_02144c04, 1, 3);
        func_0201ec54((M2C_UNK *) arg0, 0xC, 0);
    }
}
