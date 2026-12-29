#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_020f2c18(s32, M2C_UNK, s32);           /* extern */

void func_020f3274(Obj *arg0, M2C_UNK arg1) {
    func_020f2c18(arg0->unk_04, arg1, arg0->unk_08);
}
