/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfd6];
    u8 unk_fd6;
    u8 unk_fd7;
} Unk1;

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, M2C_UNK);              /* extern */

void func_02024db4(void) {
    if ((s32) data_027e0018 < 0xBB8) {
        ((Obj *) data_027e000c)->unk_91 = 1;
        ((Obj *) data_027e000c)->unk_92 = 8;
        ((Obj *) data_027e000c)->unk_93 = 0;
        return;
    }
    if ((((Unk1 *) &data_02143cc0)->unk_fd6 == 0x14) && (((Unk1 *) &data_02143cc0)->unk_fd7 == 0)) {
        ((Obj *) data_027e000c)->unk_91 = 1;
        ((Obj *) data_027e000c)->unk_92 = 8;
        ((Obj *) data_027e000c)->unk_93 = 0;
        return;
    }
    if ((s32) data_027e0018 > 0x1388) {
        ((Obj *) data_027e000c)->unk_91 = 1;
        ((Obj *) data_027e000c)->unk_92 = 2;
        ((Obj *) data_027e000c)->unk_93 = 0;
    }
    if (((s32) data_027e0018 > 0x1388) && (func_01ffd2c4(&data_02144c34, 0x80) == 0)) {
        ((Obj *) data_027e000c)->unk_91 = 1;
        ((Obj *) data_027e000c)->unk_92 = 0xB;
        ((Obj *) data_027e000c)->unk_93 = 0;
    }
}
