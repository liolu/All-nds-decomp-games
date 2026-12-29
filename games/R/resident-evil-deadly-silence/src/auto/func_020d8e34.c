/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x700];
    s8 unk_700;
    s8 unk_701;
    s8 unk_702;
    u8 unk_703[0x3];
    s8 unk_706;
    u8 unk_707;
    s8 unk_708;
} Obj;

M2C_UNK func_020d7d84();                            /* extern */

void func_020d8e34(u32 arg0) {
    func_020d7d84();
    if ((u32) ((Obj *) &data_0213caa0)->unk_707 <= arg0) {
        ((Obj *) &data_0213caa0)->unk_702 = 1;
        return;
    }
    ((Obj *) &data_0213caa0)->unk_708 = (s8) arg0;
    ((Obj *) &data_0213caa0)->unk_706 = 0;
    ((Obj *) &data_0213caa0)->unk_700 = 2;
    ((Obj *) &data_0213caa0)->unk_701 = 0;
    ((Obj *) &data_0213caa0)->unk_702 = 0;
}
