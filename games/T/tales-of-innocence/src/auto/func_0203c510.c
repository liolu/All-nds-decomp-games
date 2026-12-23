/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018e4c();                                /* extern */
M2C_UNK func_0201a058();                    /* extern */
s32 func_0201cf6c();                                /* extern */
M2C_UNK func_020338c0();               /* extern */
M2C_UNK func_02033910();                            /* extern */
s32 func_02039e28();                   /* extern */
extern s32 data_02106a68;

void func_0203c510(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x624) != 0) {
        func_02033910();
    }
    M2C_FIELD(arg0, s32 *, 0x660) = arg1;
    func_0201a058(func_02018e4c(), M2C_FIELD(arg0, s32 *, 0x660));
    M2C_FIELD(arg0, s32 *, 0x624) = func_02039e28(data_02106a68, func_0201cf6c(), 0);
    func_020338c0(M2C_FIELD(arg0, s32 *, 0x624), 0x20, 0x18);
}
