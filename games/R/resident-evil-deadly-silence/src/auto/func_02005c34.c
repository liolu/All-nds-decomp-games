/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0x530];
    s32 unk_540;
} Obj;

M2C_UNK func_02005ae8();                            /* extern */
s32 func_020e188c();                                /* extern */

void func_02005c34(void) {
    if (data_02137264 != NULL) {
        if (((Obj *) data_02137264)->unk_0c == 1) {
            if (((Obj *) data_02137264)->unk_540 != 0) {
                if (func_020e188c() == 5) {
                    ((Obj *) data_02137264)->unk_0c = 3;
                }
                func_02005ae8();
            }
        } else {
            ((Obj *) data_02137264)->unk_06 = 0;
        }
    }
}
