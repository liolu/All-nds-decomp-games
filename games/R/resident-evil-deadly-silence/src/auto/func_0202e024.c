/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x92];
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0xe];
    u8 unk_a2;
} Obj;

M2C_UNK func_0202bb84(u8);                          /* extern */
M2C_UNK func_02090b70(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_0209109c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_0202e024(void) {
    if ((func_0209109c(0, 0x400, 7) != 0) || ((u32) ((Obj *) data_027e000c)->unk_a2 >= 0x2DU)) {
        ((Obj *) data_027e000c)->unk_92 = 7;
        ((Obj *) data_027e000c)->unk_93 = 0;
    }
    func_02090b70(&data_02144c04, 1);
    func_0202bb84((u8) ((Unk1 *) data_02137338)->unk_0e);
}
