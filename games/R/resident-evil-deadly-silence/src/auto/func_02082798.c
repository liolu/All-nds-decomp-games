/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x13];
    u8 unk_17;
} Obj;

s32 func_020915fc();                             /* extern */
M2C_UNK func_02091604();                     /* extern */

void func_02082798(Obj *arg0) {
    s8 var_r1;
    Unk1 *temp_r1;

    var_r1 = func_020915fc(arg0->unk_00 + 0x54) - 1;
    if ((s32) var_r1 < 0) {
        var_r1 = 0;
    }
    func_02091604(arg0->unk_00 + 0x54, (u8) var_r1);
    arg0->unk_17 = (u8) (arg0->unk_17 - 1);
    if ((u32) arg0->unk_17 <= 1U) {
        temp_r1         = (Unk1 *) (arg0->unk_00);
        temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
    }
}
