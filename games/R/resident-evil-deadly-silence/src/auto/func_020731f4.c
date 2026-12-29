/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
} Unk1;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0xe];
    s16 unk_10;
    s16 unk_12;
} Obj;

M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02072ef8(s16);                         /* extern */
M2C_UNK func_02090954(M2C_UNK);                     /* extern */

void func_020731f4(Obj *arg0) {
    func_02072ef8(arg0->unk_12);
    arg0->unk_10 = (s16) (arg0->unk_10 + 1);
    if ((s32) arg0->unk_10 > 0x30) {
        arg0->unk_01 = 5;
        func_0206fcf8(0, 0, 1, 0x30);
        if (((Unk1 *) &data_0213ad48)->unk_04 == 0) {
            func_0206fcf8(1, 0, 1, 0x30);
            if (((Unk1 *) &data_0213ad48)->unk_06 != 0) {
                func_02090954(0x28);
            }
        }
    }
}
