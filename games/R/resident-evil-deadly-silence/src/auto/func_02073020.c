/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4a];
    s8 unk_f4a;
} Unk3;

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
    u8 unk_06[0x2];
    s8 unk_08;
    u8 unk_09[0xd];
    s16 unk_16;
} Unk2;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
    s32 unk_48;
} Obj;

M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02072ea4();                            /* extern */
M2C_UNK func_020b64d0();                            /* extern */
M2C_UNK func_020b80e4();                            /* extern */

void func_02073020(void) {
    s32 temp_lr;

    temp_lr                           = ((Obj *) &data_0213bdcc)->unk_44 & 0xD1FD003F;
    ((Obj *) &data_0213bdcc)->unk_44  = temp_lr;
    ((Unk1 *) &data_0213daa8)->unk_74 = (u16) (((Unk1 *) &data_0213daa8)->unk_74 & ~0x100);
    ((Unk2 *) &data_0213ad98)->unk_05 = 0;
    if (temp_lr & 0x40000) {
        func_020b64d0();
        func_020b80e4();
        ((Unk2 *) &data_0213ad98)->unk_16 = -1;
        ((Unk2 *) &data_0213ad98)->unk_08 = 0;
        func_0206fcf8(0, 0, 1, 0x1000);
        ((Unk3 *) &data_02143cc0)->unk_f4a = 0;
        return;
    }
    func_02072ea4();
    if (((Obj *) &data_0213bdcc)->unk_48 & 0x10000000) {
        func_0206fcf8(0, 0, 1, 0x80);
        return;
    }
    if (((Obj *) &data_0213bdcc)->unk_48 & 0x80000000) {
        func_0206fcf8(0, 0, 1, 0x20);
        return;
    }
    func_0206fcf8(0, 0, 1, 0x10);
}
