/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200b648();                      /* extern */
s32 func_0200b7f0();                                /* extern */
s32 func_0200b814();                                /* extern */

void func_0200b450(void *arg0, s32 arg1, s32 arg2) {
    u32 sp0;
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_0200b648();
    sp0 = (u32) (temp_r4 + func_0200b814()) >> 9;
    switch (arg2) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 4) = arg1;
            break;
        case 2:
            func_0200b648(arg0);
            M2C_FIELD(arg0, s32 *, 4) = (s32) (arg1 + func_0200b7f0());
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg1);
            break;
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 4);
    func_0200b648(arg0);
    if (sp0 != ((u32) (temp_r4_2 + func_0200b814()) >> 9)) {
        M2C_FIELD(arg0, s16 *, 2) = 1;
    }
}
