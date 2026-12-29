/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x29];
    s32 unk_34;
    u8 unk_38[0x59];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93[0x3];
    u8 unk_96;
    u8 unk_97[0xa];
    u8 unk_a1;
    u8 unk_a2;
} Obj;

s32 func_01ffd2c4();              /* extern */
M2C_UNK func_020559cc();             /* extern */

void func_0203d9b4(void) {
    u8 kind;

    ((Obj *) data_027e000c)->unk_91 = 1;
    kind                            = ((Obj *) data_027e000c)->unk_96 >> 3;
    if (((Obj *) data_027e000c)->unk_a1 == 0xA) {
        if ((u32) ((Obj *) data_027e000c)->unk_a2 > 4U) {
            ((Obj *) data_027e000c)->unk_92 = 2;
            func_020559cc(data_027e000c, 0x18);
            return;
        }
        ((Obj *) data_027e000c)->unk_34 = 0;
        goto block_4;
    }
block_4:
    if (((Obj *) data_027e000c)->unk_0a & 2) {
        ((Obj *) data_027e000c)->unk_92 = 0;
        if (func_01ffd2c4(&data_02144c34, 0x400) == 0) {
            func_020559cc(data_027e000c, 0xB);
            return;
        }
        func_020559cc(data_027e000c, 0x11);
        return;
    }
    ((Obj *) data_027e000c)->unk_92 = 1;
    if ((kind == 1) || (kind == 2) || (kind == 6)) {
        if (func_01ffd2c4(&data_02144c34, 0x400) == 0) {
            func_020559cc(data_027e000c, 0x12);
            return;
        }
        func_020559cc(data_027e000c, 0xF);
        return;
    }
    if (func_01ffd2c4(&data_02144c34, 0x400) == 0) {
        func_020559cc(data_027e000c, 0xD);
        return;
    }
    func_020559cc(data_027e000c, 0xC);
}
