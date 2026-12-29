/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04;
    s8 unk_05;
    u8 unk_06[0x7];
    u8 unk_0d;
} Obj;

M2C_UNK func_02082488(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0207d1a0(Obj *arg0) {
    Unk1 *temp_r1;

    func_02082488(arg0, 0x11, 0, 0);
    arg0->unk_0d    = (u8) (arg0->unk_0d & ~0x10);
    arg0->unk_05    = 0;
    temp_r1         = (Unk1 *) (arg0->unk_00);
    temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
}
