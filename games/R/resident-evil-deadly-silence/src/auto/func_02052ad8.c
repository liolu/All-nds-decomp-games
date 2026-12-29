/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x37];
    s16 unk_42;
    u8 unk_44[0x4d];
    s8 unk_91;
    u8 unk_92[0x10];
    u8 unk_a2;
    u8 unk_a3[0xf1];
    s16 unk_194;
} Obj;

s32 func_02075738();
M2C_UNK func_020520c0();                            /* extern */
M2C_UNK func_020b82fc();                     /* extern */

void func_02052ad8(void) {
    if ((s32) ((Obj *) data_027e000c)->unk_a2 < (s32) ((Obj *) data_027e000c)->unk_194) {
        func_020520c0();
    }
    ((Obj *) data_027e000c)->unk_42 = 0x4000;
    if (func_02075738(1, 0x200) != 0) {
        ((Obj *) data_027e000c)->unk_0a = (u8) (((Obj *) data_027e000c)->unk_0a | 0x20);
        ((Obj *) data_027e000c)->unk_91 = 0;
    }
    if ((((Unk1 *) &data_02143cc0)->unk_f4d & 1) && (((Obj *) data_027e000c)->unk_a2 == 0xD)) {
        func_020b82fc(0x84);
    }
}
