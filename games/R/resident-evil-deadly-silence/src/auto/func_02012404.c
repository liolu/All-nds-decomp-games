/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk2;

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0xe];
    s16 unk_12;
    u8 unk_14[0xd0];
    u8 unk_e4;
    u8 unk_e5[0x6];
    s8 unk_eb;
} Obj;

M2C_UNK func_020b8310(u8);                          /* extern */

void func_02012404(Unk1 *arg0, Obj *arg1) {
    u8 temp_r2;

    temp_r2      = arg1->unk_e4;
    arg1->unk_e4 = (u8) (temp_r2 - 1);
    if (temp_r2 == 0) {
        arg0->unk_05 = 1;
        arg1->unk_e4 = 0x3CU;
        func_020b8310(*((u8 *) ((s8 *) &data_0211bc32 + (((Unk2 *) data_0213ad2c)->unk_09 * 3))));
        arg1->unk_eb = 1;
    }
    arg1->unk_00 = (s32) (arg1->unk_00 + arg1->unk_12);
    arg1->unk_12 = (s16) (arg1->unk_12 - 0xC0);
}
