/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c408();
void func_0200c420();
s32 func_01ff8ab0();
s32 func_01ff8ae0();
s32 func_01ff8a30();
s32 func_021332d0();
void func_0200c430();
extern s32 data_027e02cc;
void func_ov165_02234d30(void *arg0, s32 arg1, s32 arg2) {
    unsigned char new_var3;
    s32 temp_r0;
    s16 new_var2;
    s32 *new_var;
    new_var = (s32 *) (((s8 *) arg0) + 4);
    temp_r0 = *((s32 *) (((s8 *) arg0) + 0));
    if (temp_r0 != 0) {
        func_0200c408(temp_r0, arg1, arg2 + 0x100);
        func_0200c420(*((s32 *) (((s8 *) arg0) + 0)), 1);
    }
    *new_var                       = (s32) (func_01ff8ab0(0x12C000) + 0x190000);
    *((s32 *) (((s8 *) arg0) + 8)) = (s32) (func_01ff8ab0(0x12C000) + 0x190000);
    if (func_01ff8ae0(2) == 1) {
        *((s32 *) (((s8 *) arg0) + 4)) = func_01ff8a30(*((s32 *) (((s8 *) arg0) + 4)), -1);
    }
    if (func_01ff8ae0(2) == 1) {
        *((s32 *) (((s8 *) arg0) + 8)) = func_01ff8a30(*((s32 *) (((s8 *) arg0) + 8)), -1);
    }
    if ((*((s32 *) (((s8 *) arg0) + 0))) != 0) {
        new_var3 = 0;
        new_var2 = (s16) func_021332d0(new_var3 - (*((s32 *) (((s8 *) arg0) + 4))), *((s32 *) (((s8 *) arg0) + 8)));
        func_0200c430(*((s32 *) (((s8 *) arg0) + new_var3)), (s32) ((s16) (((s16) (new_var3 - new_var2)) + 0x2000)));
    }
    *((s32 *) (((s8 *) arg0) + 0xC)) = (s32) data_027e02cc;
}
