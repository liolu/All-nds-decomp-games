/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c8];
    u8 unk_1c8;
} Unk4;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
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
    u8 unk_02;
    u8 unk_03[0xd];
    s16 unk_10;
} Obj;

M2C_UNK func_0206fcf8(); /* extern */
s32 func_020726e8();                                /* extern */
s32 func_020b79d4();                         /* extern */
M2C_UNK func_020b7e4c();            /* extern */
extern M2C_UNK data_0213ad3c;
extern u8 data_0213ad84;
extern M2C_UNK data_0213ae4c;
extern M2C_UNK data_0213af7c;
extern M2C_UNK data_0213bb18;

void func_020728a4(Obj *arg0) {
    s16 temp_r0;

    if (func_020b79d4(2) == 0) {
        if (arg0->unk_02 == 0) {
            arg0->unk_10                      = 0x5A;
            arg0->unk_02                      = 1U;
            ((Unk1 *) &data_0213af7c)->unk_28 = 0;
            ((Unk1 *) &data_0213af7c)->unk_27 = 0;
            ((Unk1 *) &data_0213af7c)->unk_26 = 0;
            func_020b7e4c(0, 7);
        }
        if (data_0213ad84 == 0) {
            temp_r0 = arg0->unk_10;
            if (temp_r0 == 0) {
                if ((((Unk2 *) &data_0213ad3c)->unk_02 & 0x10) || (((Unk3 *) &data_0213ae4c)->unk_02 != 0)) {
                    func_0206fcf8(0, 1, 1, 0x100);
                    ((Unk4 *) &data_0213bb18)->unk_1c8 = (u8) (((Unk4 *) &data_0213bb18)->unk_1c8 | 0x10);
                    if (func_020726e8() != 0) {
                        arg0->unk_01 = 3;
                    } else {
                        arg0->unk_01 = 1;
                    }
                    M2C_FIELD(arg0, s16 *, 2) = 0;
                }
            } else {
                arg0->unk_10 = (s16) (temp_r0 - 1);
            }
        }
    }
}
