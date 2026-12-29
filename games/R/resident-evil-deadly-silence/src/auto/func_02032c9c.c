/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0xe];
    u8 unk_a2;
    u8 unk_a3[0x3];
    s16 unk_a6;
    u8 unk_a8[0xde];
    s16 unk_186;
    u8 unk_188[0x4];
    s16 unk_18c;
} Obj;

M2C_UNK func_01ffd504(s16);                         /* extern */
M2C_UNK func_02032448();                            /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */

void func_02032c9c(void) {
    func_020559cc(data_027e000c, 1);
    ((Obj *) data_027e000c)->unk_a6 = (s16) (((Obj *) data_027e000c)->unk_a6 + 1);
    func_02032448();
    ((Obj *) data_027e000c)->unk_44 = (s16) (((Obj *) data_027e000c)->unk_44 + 0x55);
    func_01ffd504((s16) (0x800 - (((Obj *) data_027e000c)->unk_a2 * 0x55)));
    if (((Obj *) data_027e000c)->unk_a2 == 0x18) {
        ((Obj *) data_027e000c)->unk_91  = 0;
        ((Obj *) data_027e000c)->unk_92  = 2;
        ((Obj *) data_027e000c)->unk_93  = 0;
        ((Obj *) data_027e000c)->unk_186 = 0x23;
        ((Obj *) data_027e000c)->unk_18c = 1;
    }
}
