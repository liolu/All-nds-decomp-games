/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    u8 unk_a3;
    u8 unk_a4[0x48];
    u16 unk_ec;
} Obj;

void func_020bb6ec(u32);
void func_020bb780(u8, s32);

void func_0205525c(void) {
    switch (((Obj *) data_027e000c)->unk_93) {
        case 0:
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_a1 = 0;
            ((Obj *) data_027e000c)->unk_93 = 1;
            ((Obj *) data_027e000c)->unk_98 = 7;
            func_020bb6ec(0x8000);
        /* fall through */
        case 1:
            func_020bb780((u8) ((((Obj *) data_027e000c)->unk_ec & 1) ? 3 : 1), 0x200);
            break;
        default:
            break;
    }
}
