/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x554];
    s32 unk_554;
    u8 unk_558[0x6];
    u8 unk_55e;
    u8 unk_55f;
    u8 unk_560[0x1a1];
    s8 unk_701;
    u8 unk_702[0x3];
    s8 unk_705;
} Obj;

s32 func_020d6bdc();                                /* extern */
M2C_UNK func_020d6d4c();                            /* extern */

void func_020d8918(void) {
    if ((((Obj *) &data_0213caa0)->unk_55e != 0) && (((Obj *) &data_0213caa0)->unk_55f == 1)) {
        if (func_020d6bdc() == 0) {
            func_020d6d4c();
            return;
        }
        ((Obj *) &data_0213caa0)->unk_554 = 0;
        ((Obj *) &data_0213caa0)->unk_701 = 1;
        ((Obj *) &data_0213caa0)->unk_55e = 0U;
        ((Unk1 *) &data_0213d1a0)->unk_18 = 0;
        ((Obj *) &data_0213caa0)->unk_705 = 0;
    }
}
