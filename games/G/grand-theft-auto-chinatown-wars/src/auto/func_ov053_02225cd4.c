/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002938();           /* extern */
M2C_UNK func_02002968();                   /* extern */
M2C_UNK func_02022ad8();        /* extern */
s32 func_020aa570();                          /* extern */
s32 func_020aa618();       /* extern */
M2C_UNK func_ov053_022238dc();                /* extern */
extern M2C_UNK data_021de1d8;

void func_ov053_02225cd4(void *arg0, void *arg1) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    if ((M2C_FIELD(arg0, u8 *, 0xD5) != 0) && (func_020aa570(arg0 + 0xB4) != 0)) {
        func_02001970(&sp4, 0x1000);
        if ((func_020aa618(arg0 + 0xB4, arg1, &sp4) != 0) && (M2C_FIELD(arg1, s32 *, 0xC) == 2)) {
            func_ov053_022238dc(arg0);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x344) < 9) {
                func_02002938(&sp0, arg0 + 0x358);
                func_02022ad8(&data_021de1d8, &sp0);
                func_02002968(&sp0);
            }
        }
    }
}
