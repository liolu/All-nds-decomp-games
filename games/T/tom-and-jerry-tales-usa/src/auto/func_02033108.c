#include "m2c.h"

typedef struct R {
    u8 pad[8];
    char name[16];
} R;

s32 func_02033030(s32);
void OS_SPrintf(void *, void *, void *, s32);
void func_02030eac(s32 *, s32);
void func_02030eb8(s32 *, s32);
s32 func_02030f18(void *, s32 *, s32, s32);
void OS_Terminate(void);
void func_020332b4(s32, s32);
void STD_CopyString(void *, s32);

extern u8 data_0206d1e4;
extern u8 data_0206d1ec;
extern u16 data_0208e170;
extern R data_0208e174[];

s32 func_02033108(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp8[0x40];
    s32 sp4;
    s32 sp0;
    s32 r;
    sp4 = 0;
    r   = func_02033030(arg0);
    if (r < 0) {
        OS_SPrintf(sp8, &data_0206d1e4, &data_0206d1ec, arg0);
        func_02030eac(&sp0, arg2);
        if (func_02030f18(sp8, &sp4, arg1, arg2) < 0 || sp4 == 0) {
            OS_Terminate();
        }
        r             = data_0208e170;
        data_0208e170 = r + 1;
        func_020332b4(sp4, r);
        STD_CopyString((u8 *) &data_0208e174[r] + 8, arg0);
        func_02030eb8(&sp0, arg2);
    }
    return r;
}
