/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Unk2;

typedef struct {
    u8 unk_00[0x26];
    s8 unk_26;
    s8 unk_27;
    s16 unk_28;
} Unk1;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x13];
    u8 unk_15;
} Obj;

M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0209089c();                            /* extern */

void func_02073314(Obj *arg0) {
    arg0->unk_15 = (u8) (arg0->unk_15 - 1);
    if (arg0->unk_15 == 0) {
        arg0->unk_01 = 1;
        arg0->unk_15 = 3U;
        func_0206fcf8(0, 0, 0, 0x40);
        func_0209089c();
        ((Unk1 *) &data_0213af7c)->unk_28 = 0x49;
        ((Unk1 *) &data_0213af7c)->unk_27 = 0;
        ((Unk1 *) &data_0213af7c)->unk_26 = 0;
        ((Unk2 *) &data_0213bd18)->unk_04 = 0;
        ((Unk2 *) &data_0213bd18)->unk_06 = 0;
    }
}
