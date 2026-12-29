/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
} Unk3;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
    s32 unk_0c;
    s32 unk_10;
    void *unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Obj;

M2C_UNK func_02076ecc();                            /* extern */
void *func_020771d4(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020f4488(void *, s32);                 /* extern */
M2C_UNK func_020f46c0(s32, s32, s32, M2C_UNK);      /* extern */
s32 func_020f82a8(M2C_UNK *, s32, s32);             /* extern */
s32 func_020f8b40(s32, M2C_UNK);                    /* extern */

void func_02076f18(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0_2;
    Unk3 *temp_r0_3;
    Unk1 *temp_r0;
    Unk2 *temp_r1;

    func_02076ecc();
    temp_r0      = (Unk1 *) func_020771d4(arg1, arg2);
    arg0->unk_08 = temp_r0;
    temp_r0_2    = func_020f8b40(temp_r0->unk_04, 0);
    arg0->unk_10 = func_020f82a8(&data_0213b38c, temp_r0_2, arg0->unk_0c);
    func_020f46c0(arg0->unk_10, temp_r0_2, arg0->unk_0c, 0);
    func_020f4488((u8 *) arg0 + 0x20, arg0->unk_10);
    arg0->unk_1c = 0;
    temp_r1      = (Unk2 *) (arg0->unk_14);
    if (temp_r1 != NULL) {
        temp_r0_3         = (Unk3 *) ((temp_r1->unk_01 * 0x58) + data_021402e8);
        temp_r0_3->unk_4c = 0;
        temp_r0_3->unk_50 = 0;
        temp_r0_3->unk_54 = 0;
    }
}
