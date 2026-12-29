/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x55e];
    u8 unk_55e;
    u8 unk_55f[0x1a1];
    u8 unk_700;
    s8 unk_701;
    s8 unk_702;
    u8 unk_703[0x6];
    s8 unk_709;
} Obj;

M2C_UNK func_020d6c34();                            /* extern */

void func_020d914c(void) {
    if ((((Obj *) &data_0213caa0)->unk_55e != 0) && (((Obj *) &data_0213caa0)->unk_700 != 4)) {
        ((Obj *) &data_0213caa0)->unk_700 = 4U;
        ((Obj *) &data_0213caa0)->unk_701 = 0;
        ((Obj *) &data_0213caa0)->unk_702 = 0;
        func_020d6c34();
        ((Obj *) &data_0213caa0)->unk_709 = 0;
    }
}
