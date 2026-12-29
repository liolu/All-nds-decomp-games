/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    u8 unk_0c[0xd8];
    u8 unk_e4;
} Obj;

M2C_UNK func_0206fcf8(); /* extern */
M2C_UNK func_020b8310();                          /* extern */
extern u8 data_0211bc32[][3];
extern void *data_0213ad2c;

void func_0201133c(Unk2 *arg0, Obj *arg1) {
    u8 temp_r1;

    arg1->unk_00 += 0x1CCD;
    if ((u32) arg1->unk_e4 > 0x3DU) {
        if (((Unk1 *) data_0213ad2c)->unk_08 == 0) {
            arg1->unk_08 -= 0x666;
        } else {
            arg1->unk_08 += 0x666;
        }
    }
    if (arg1->unk_e4 == 0xB) {
        func_0206fcf8(0, 1, 1, 0x100);
    }
    temp_r1      = arg1->unk_e4;
    arg1->unk_e4 = (u8) (temp_r1 - 1);
    if (temp_r1 == 0) {
        arg0->unk_04 = 2;
        func_020b8310(data_0211bc32[((Unk1 *) data_0213ad2c)->unk_09][0]);
    }
}
