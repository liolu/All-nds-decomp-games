/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
} Obj;

typedef void (*Fn)(void);
extern Fn data_0211cf80[];

void func_02051ecc(void) {
    u8 temp_r2;

    temp_r2 = ((Obj *) data_027e000c)->unk_0a;
    if ((temp_r2 & 0x80) || (temp_r2 & 0x20)) {
        ((Obj *) data_027e000c)->unk_91 = 0;
        return;
    }
    if (temp_r2 & 0x40) {
        ((Obj *) data_027e000c)->unk_91 = 0;
        ((Obj *) data_027e000c)->unk_0a = (u8) (((Obj *) data_027e000c)->unk_0a & ~0x40);
    }
    data_0211cf80[((Obj *) data_027e000c)->unk_0a & 0xF]();
}
