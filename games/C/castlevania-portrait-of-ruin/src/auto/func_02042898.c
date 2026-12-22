/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020118f4();  /* extern */
s32 func_02011998(); /* extern */
M2C_UNK func_02011a14();                            /* extern */
s32 func_020432f0();                         /* extern */
s32 func_02043650();           /* extern */
M2C_UNK func_0204379c(); /* extern */
M2C_UNK func_02043db8();                            /* extern */
M2C_UNK func_02043dcc();                            /* extern */
M2C_UNK func_0209e754();       /* extern */
extern s32 data_020ca580;

s32 func_02042898(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = data_020ca580 + 0x2C9A0;
    func_02043dcc();
    temp_r0 = func_020432f0(arg0);
    if (func_02011998(temp_r0, &sp0, 4, 1) == 0) {
        func_02043db8();
        return 2;
    }
    if (func_020118f4(temp_r0, arg1, 0x80, 1) == 0) {
        func_02011a14();
        func_02043db8();
        return 2;
    }
    func_0209e754(arg1, temp_r5, 0x80);
    func_0204379c(arg0, 3, temp_r5, 0x80);
    if (func_02043650(arg0, temp_r5, 0x80) != 0) {
        func_02043db8();
        return 2;
    }
    func_02043db8();
    return 0;
}
