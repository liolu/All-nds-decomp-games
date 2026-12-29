#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_020dbf90(s32);                         /* extern */

void func_020df308(Obj *arg0) {
    func_020dbf90(arg0->unk_04);
}
