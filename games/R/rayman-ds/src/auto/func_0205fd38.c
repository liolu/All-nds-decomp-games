/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0205fe28();                             /* extern */
extern s32 data_020c3b9c;
extern s32 data_020c3ba4;
extern s32 data_020c3bac;
extern s32 data_020c3bb4;
extern s32 data_020c3bbc;
extern s32 data_020c3bc0;
extern s32 data_020c3bc4;
extern s32 data_020c3bc8;
extern s32 data_020c3bcc;
extern s32 data_020c3bd0;
extern s32 data_020c3e78;

void func_0205fd38(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;

    temp_r0       = func_0205fe28(data_020c3bbc);
    data_020c3bc0 = temp_r0;
    temp_r0_2     = func_0205fe28((data_020c3b9c * 0xC) + temp_r0);
    data_020c3bd0 = temp_r0_2;
    temp_r0_3     = func_0205fe28(temp_r0_2 + ((data_020c3bcc + 1) * 4));
    data_020c3bb4 = temp_r0_3;
    temp_r0_4     = func_0205fe28(temp_r0_3 + data_020c3ba4);
    data_020c3bc4 = temp_r0_4;
    temp_r0_5     = func_0205fe28(temp_r0_4 + (data_020c3bcc * 4));
    data_020c3bc8 = temp_r0_5;
    temp_r0_6     = func_0205fe28(temp_r0_5 + (data_020c3bcc * 2));
    data_020c3e78 = temp_r0_6;
    data_020c3bac = func_0205fe28((data_020c3bcc * 0xC) + temp_r0_6);
}
