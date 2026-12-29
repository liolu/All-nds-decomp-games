/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x1c4];
    s32 unk_1c8;
    s32 unk_1cc;
    s32 unk_1d0;
} Obj;

M2C_UNK func_02082488(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0208145c(Obj *arg0) {
    M2C_UNK var_r1;
    Unk1 *temp_r1;

    if (arg0->unk_1cc != 0) {
        arg0->unk_1cc = 0;
        var_r1        = 0x1F;
    } else {
        var_r1 = 0x1E;
    }
    if (M2C_FIELD(arg0->unk_00, u8 *, 0xA1) != 2) {
        func_02082488(arg0, var_r1, 0, 0);
    }
    arg0->unk_1c8   = 0xE;
    arg0->unk_1d0   = 0;
    temp_r1         = (Unk1 *) (arg0->unk_00);
    temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
}
