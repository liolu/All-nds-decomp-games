/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x14];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
} Obj;

M2C_UNK func_020f2834(s32, void *);                 /* extern */
M2C_UNK func_020f28c8(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_020f298c(void *);                          /* extern */

void func_020f28fc(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    ((Obj *) arg0)->unk_00 = arg1;
    ((Obj *) arg0)->unk_18 = arg2;
    ((Obj *) arg0)->unk_1c = arg3;
    ((Obj *) arg0)->unk_20 = 0;
    ((Obj *) arg0)->unk_20 = (s32) (((Obj *) arg0)->unk_20 & ~0xFF);
    ((Obj *) arg0)->unk_20 = (s32) (((Obj *) arg0)->unk_20 | (u8) arg4);
    func_020f28c8(arg0 + 0xC, 4);
    if (data_02154364 == 0) {
        func_020f28c8(&data_02154368, 4);
        data_02154364 = 1;
    }
    func_020f2834(func_020f298c(arg0), arg0);
}
