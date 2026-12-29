/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c8];
    u8 unk_1c8;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0xe];
    s16 unk_12;
} Obj;

void func_02072ef8();
s32 func_020726e8();                                /* extern */
extern M2C_UNK data_0213ad48;
extern u8 data_0213ad84;
extern M2C_UNK data_0213bb18;

void func_02073174(Obj *arg0) {
    s16 temp_r0;

    temp_r0      = arg0->unk_12;
    arg0->unk_12 = (s16) (temp_r0 + 1);
    func_02072ef8(temp_r0);
    if (data_0213ad84 == 0) {
        if (((Unk1 *) &data_0213ad48)->unk_04 != 0) {
            ((Unk2 *) &data_0213bb18)->unk_1c8 = (u8) (((Unk2 *) &data_0213bb18)->unk_1c8 | 0x10);
            if (func_020726e8() != 0) {
                arg0->unk_00 = 3;
            } else {
                arg0->unk_00 = 4;
            }
            return;
        }
        arg0->unk_00 = 3;
    }
}
