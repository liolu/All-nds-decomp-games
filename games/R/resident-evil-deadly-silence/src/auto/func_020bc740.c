/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    s8 unk_0a;
    u8 unk_0b;
    M2C_UNK *unk_0c;
    u8 unk_10[0x88];
    s8 unk_98;
} Obj;

M2C_UNK func_020bb594(M2C_UNK);                     /* extern */
M2C_UNK func_020bb780(M2C_UNK, M2C_UNK);            /* extern */

void func_020bc740(void) {
    if (((Obj *) data_027e000c)->unk_09 == 0x2A) {
        func_020bb594(0x2A);
        ((Obj *) data_027e000c)->unk_0a = 0;
    } else {
        func_020bb594(0x21);
    }
    ((Obj *) data_027e000c)->unk_98 = 0;
    func_020bb780(0, 0x400);
    ((Obj *) data_027e000c)->unk_0c = &data_021248c8;
}
