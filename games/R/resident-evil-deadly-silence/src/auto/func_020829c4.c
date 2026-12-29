/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
    u8 unk_3c[0x57];
    s8 unk_93;
} Obj;

M2C_UNK func_02082488(void **, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_020829c4(void **arg0) {
    Obj *temp_r1;
    Unk1 *temp_r1_2;

    func_02082488(arg0, 2, 0, 0);
    temp_r1 = (Obj *) (*arg0);
    if ((s32) temp_r1->unk_38 > 0) {
        temp_r1->unk_93 = 0;
    } else {
        temp_r1->unk_93 = 1;
    }
    temp_r1_2         = (Unk1 *) (*arg0);
    temp_r1_2->unk_92 = (u8) (temp_r1_2->unk_92 + 1);
}
