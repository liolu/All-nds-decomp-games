/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u16 unk_02;
    s32 unk_04;
    u16 unk_08;
    u8 unk_0a;
    u8 unk_0b;
    u8 unk_0c;
    u8 unk_0d;
    u8 unk_0e;
    u8 unk_0f;
} Unk1;

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u16 unk_06;
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b;
    u8 unk_0c;
    u8 unk_0d;
} Obj;

s32 func_0210d814(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_0210d934();                              /* extern */
s32 func_0210d944(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0210da98(M2C_UNK, M2C_UNK);            /* extern */

s32 func_0210e38c(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r0;
    s32 var_r0;
    u16 temp_r0_2;
    Unk1 *temp_r3;

    temp_r0 = func_0210d814(3, 2, 3, 5);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 == NULL) {
        return 6;
    }
    if (arg1->unk_00 == 0) {
        return 6;
    }
    temp_r0_2 = arg1->unk_04;
    if (((u32) temp_r0_2 < 1U) || ((u32) temp_r0_2 > 0xEU)) {
        return 6;
    }
    func_0210da98(0xA, arg0);
    temp_r3         = (Unk1 *) (M2C_FIELD(func_0210d934(), void **, 0xC));
    temp_r3->unk_00 = 0xA;
    temp_r3->unk_02 = (u16) arg1->unk_04;
    temp_r3->unk_04 = (s32) arg1->unk_00;
    temp_r3->unk_08 = (u16) arg1->unk_06;
    temp_r3->unk_0a = (u8) arg1->unk_08;
    temp_r3->unk_0b = (u8) arg1->unk_09;
    temp_r3->unk_0c = (u8) arg1->unk_0a;
    temp_r3->unk_0d = (u8) arg1->unk_0b;
    temp_r3->unk_0e = (u8) arg1->unk_0c;
    temp_r3->unk_0f = (u8) arg1->unk_0d;
    var_r0          = func_0210d944(0xA, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
