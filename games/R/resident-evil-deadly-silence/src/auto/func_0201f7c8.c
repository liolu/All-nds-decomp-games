/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    s8 unk_91;
    u8 unk_92[0x4];
    s8 unk_96;
    u8 unk_97[0xb];
    u8 unk_a2;
} Obj;

M2C_UNK func_01ffd214(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0201ea80(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_0209109c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_0201f7c8(Obj *arg0) {
    if ((u32) arg0->unk_a2 > 7U) {
        func_0201ea80(arg0, 0x20, 0x28);
    }
    func_01ffd214(&data_02144c34, 0x40);
    if (func_0209109c(0, 0x400, 5) != 0) {
        arg0->unk_90 = 1;
        arg0->unk_91 = 0;
        arg0->unk_0a = 4;
        arg0->unk_96 = 0;
    }
}
