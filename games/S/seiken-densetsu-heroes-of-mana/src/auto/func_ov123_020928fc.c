/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 func_0200db9c(char *, s32, char *, char *, char *);
extern void *func_02023bb4(void *, const void *, u32);
extern s32 func_020274a4(char *);
extern char *func_0202778c(s32, char *);
extern s32 func_ov123_020925b4(u8 *, s32 *, s32);
extern char data_ov123_020d7a20[];
extern char data_ov123_020d7b28[];

s32 func_ov123_020928fc(u8 *arg0, char *arg1, char *arg2) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r9;
    s8 temp_r9_2;
    char *temp_r8;
    char *temp_r0;
    s32 *temp_r5;

    temp_r5   = (s32 *) (arg0 + 0x19F4);
    temp_r4   = func_020274a4(arg2);
    temp_r9   = func_020274a4(data_ov123_020d7b28);
    temp_r4_2 = temp_r4 + ((temp_r9 - 4) + func_020274a4(arg1));
    temp_r1   = temp_r5[2] - temp_r5[1];
    if ((temp_r4_2 + 1 > temp_r1) && (func_ov123_020925b4(arg0, temp_r5, (temp_r4_2 - temp_r1) + 1) == 0)) {
        return 1;
    }
    temp_r0   = func_0202778c(temp_r5[0], data_ov123_020d7a20);
    temp_r8   = temp_r0 + 2;
    temp_r9_2 = temp_r0[2];
    func_02023bb4(temp_r8 + temp_r4_2, temp_r8, func_020274a4(temp_r8) + 1);
    temp_r8[func_0200db9c(temp_r8, temp_r4_2 + 1, data_ov123_020d7b28, arg1, arg2)] = temp_r9_2;
    temp_r5[1]                                                                      = temp_r5[1] + temp_r4_2;
    return 0;
}
