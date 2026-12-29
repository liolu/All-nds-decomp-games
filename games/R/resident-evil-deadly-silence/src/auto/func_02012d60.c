/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    u8 unk_18[0xcc];
    u8 unk_e4;
    u8 unk_e5[0x6];
    s8 unk_eb;
} Unk2;

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
} Obj;

M2C_UNK func_02011178(void *);                      /* extern */
M2C_UNK func_020f4ca4(M2C_UNK, s32, s32, M2C_UNK);  /* extern */

void func_02012d60(Unk1 *arg0, Unk2 *arg1) {
    if (((Obj *) data_0213ad2c)->unk_08 == 0) {
        arg0->unk_05 = 0;
        arg1->unk_e4 = 0x58U;
        arg1->unk_00 = 0x2A8000;
        arg1->unk_04 = 0x1B1000;
        arg1->unk_08 = 0;
        arg1->unk_0c = 0;
        arg1->unk_0e = 0;
        arg1->unk_10 = -0x1E00;
        arg1->unk_12 = 0x199A;
        arg1->unk_14 = 0x599;
        arg1->unk_16 = 0;
    } else {
        arg0->unk_05 = 2;
        arg1->unk_e4 = (u8) * ((u8 *) ((s8 *) &data_0211bb10 + (((Obj *) data_0213ad2c)->unk_0a - 0x15)));
        arg1->unk_00 = 0x1F5000;
        arg1->unk_04 = 0x1FD000;
        arg1->unk_08 = 0;
        arg1->unk_0c = 0;
        arg1->unk_0e = -0x8000;
        arg1->unk_10 = 0xFFFFDA60;
        arg1->unk_12 = 0x1666;
        arg1->unk_14 = 0x599;
        arg1->unk_16 = 0;
        func_020f4ca4(0, 0xFFFFF224, 0xFFFFF802, 0);
    }
    func_02011178(arg1);
    arg1->unk_eb = 1;
}
