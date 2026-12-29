/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
    u8 unk_14[0x28];
    s16 unk_3c;
    s16 unk_3e;
} Obj;

M2C_UNK func_020e0408(s32, s32, s32);               /* extern */
M2C_UNK func_020e0b88(s32, s32);                    /* extern */
M2C_UNK func_020e0bc4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020e0c98(s32);                         /* extern */
M2C_UNK func_020e0ce8(s32);                         /* extern */
M2C_UNK func_020e0da8(s32, M2C_UNK);                /* extern */
M2C_UNK func_020e0e98(s32);                         /* extern */
M2C_UNK func_020e0f08(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_020e1a90(void *, s32);                 /* extern */

void func_020e19e4(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    func_020e0408(arg0->unk_08, arg0->unk_3e << 0xB, arg0->unk_3c << 0xB);
    func_020e0b88(arg0->unk_08, data_0212ff6c);
    func_020e0bc4(arg0->unk_08, 0, 0);
    func_020e0da8(arg0->unk_08, 0);
    func_020e0c98(arg0->unk_08);
    func_020e0e98(arg0->unk_08);
    func_020e0f08(arg0->unk_08, arg1, arg2, arg3, arg4);
    func_020e0ce8(arg0->unk_08);
    func_020e1a90(arg0, arg0->unk_10);
}
