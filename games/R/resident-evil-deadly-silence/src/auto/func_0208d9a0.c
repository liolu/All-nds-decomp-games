/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05[0x5];
    u16 unk_0a;
} Obj;

M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02090744(M2C_UNK);                     /* extern */

void func_0208d9a0(void) {
    u16 temp_r0;

    temp_r0 = ((Obj *) data_0213789c)->unk_0a;
    if (temp_r0 != 0) {
        ((Obj *) data_0213789c)->unk_0a = (u16) (temp_r0 - 1);
        return;
    }
    if ((((Unk1 *) &data_0213ad3c)->unk_02 & 0x30) || (((Unk2 *) &data_0213ae4c)->unk_02 != 0)) {
        func_0206fcf8(3, 1, 1, 0x80);
        func_02090744(0);
        ((Obj *) data_0213789c)->unk_04 = (u8) (((Obj *) data_0213789c)->unk_04 + 1);
    }
}
