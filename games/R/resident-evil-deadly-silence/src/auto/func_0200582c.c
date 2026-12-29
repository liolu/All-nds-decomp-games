/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
    s8 unk_14;
    s8 unk_15;
    s16 unk_16;
    s16 unk_18;
} Obj;

M2C_UNK func_02005484();                            /* extern */
M2C_UNK func_020054e4();                            /* extern */

void func_0200582c(s8 arg0) {
    if (data_02137264 != NULL) {
        ((Obj *) data_02137264)->unk_0c = 0;
        ((Obj *) data_02137264)->unk_15 = arg0;
        ((Obj *) data_02137264)->unk_16 = 0x100;
        ((Obj *) data_02137264)->unk_18 = 0xC0;
        ((Obj *) data_02137264)->unk_14 = 0xF;
        ((Obj *) data_02137264)->unk_10 = 0;
        func_020054e4();
        func_02005484();
    }
}
