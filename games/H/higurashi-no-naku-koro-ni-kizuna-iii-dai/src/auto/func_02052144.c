#include "m2c.h"

s32 func_0204b134();                          /* extern */
M2C_UNK func_020521cc();                      /* extern */
s32 func_020535f0();                 /* extern */
M2C_UNK func_020536d4();          /* extern */
extern M2C_UNK data_020ea568;
extern M2C_UNK data_020ea59c;

s32 func_02052144(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    M2C_FIELD(arg0, s32 *, 4) = arg1;
    temp_r0                   = func_020535f0(arg0 + 0xC, 0x48);
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    if (temp_r0 == 0) {
        func_020536d4(0, &data_020ea568);
        func_020521cc(arg0);
        return 0;
    }
    temp_r0_2 = func_0204b134(arg0 + 0x54);
    if ((M2C_FIELD(arg0, s32 *, 0x54) == 0) || (temp_r0_2 != 0)) {
        func_020536d4(0, &data_020ea59c);
        func_020521cc(arg0);
        return 0;
    }
    return 1;
}
