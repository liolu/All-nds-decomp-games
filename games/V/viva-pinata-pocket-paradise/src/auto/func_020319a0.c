/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
s32 func_0203196c();                           /* extern */
M2C_UNK func_0208c11c();         /* extern */
extern s32 data_027e01a4;
extern s32 data_027e01ac;
extern s32 data_027e01b0;
extern s32 data_027e01b4;
extern s32 data_027e01b8;
extern s32 data_027e01bc;
extern s32 data_027e01c0;
extern s32 data_027e01c4;
extern s32 data_027e01c8;
extern s32 data_027e01cc;
extern s32 data_027e01d0;
extern s32 data_027e01d4;
extern s32 data_027e01d8;
extern s32 data_027e01dc;
extern s32 data_027e01e0;
extern s32 data_027e01e4;
extern s32 data_027e01e8;
extern s32 data_027e01ec;
extern s32 data_027e01f0;
extern s32 data_027e01f4;
extern s32 data_027e01f8;
extern s32 data_027e0200;
extern s32 data_027e0204;
extern M2C_UNK data_027e023c;
extern M2C_UNK data_027e02b4;

void func_020319a0(void) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;

    if (data_027e0204 != 0) {
        temp_r0 = func_01ffba00();
        if (temp_r0 != data_027e01c0) {
            data_027e01c0 = temp_r0;
            sp4           = temp_r0 + 4;
            data_027e01c4 = func_0203196c(&sp4);
            data_027e01f4 = func_0203196c(&sp4);
            data_027e01ec = func_0203196c(&sp4);
            data_027e01e8 = func_0203196c(&sp4);
            data_027e01e4 = func_0203196c(&sp4);
            data_027e01f0 = func_0203196c(&sp4);
            data_027e01e0 = func_0203196c(&sp4);
            data_027e01dc = func_0203196c(&sp4);
            data_027e01d8 = func_0203196c(&sp4);
            data_027e01d4 = func_0203196c(&sp4);
            data_027e01d0 = func_0203196c(&sp4);
            func_0208c11c(data_027e01e0 + 0x14, &data_027e02b4, 0x90);
            M2C_FIELD(&data_027e023c, s32 *, 0)    = (s32) data_027e01e8;
            M2C_FIELD(&data_027e023c, s32 *, 4)    = (s32) data_027e01ec;
            M2C_FIELD(&data_027e023c, s32 *, 8)    = (s32) data_027e01c4;
            M2C_FIELD(&data_027e023c, s32 *, 0xC)  = (s32) data_027e01f0;
            M2C_FIELD(&data_027e023c, s32 *, 0x10) = (s32) data_027e01e4;
            M2C_FIELD(&data_027e023c, s32 *, 0x14) = (s32) data_027e01f4;
        }
    }
    if (data_027e0200 != 0) {
        temp_r0_2 = func_01ffba00();
        if (temp_r0_2 != data_027e01cc) {
            data_027e01cc = temp_r0_2;
            sp0           = temp_r0_2 + 4;
            data_027e01c8 = func_0203196c(&sp0);
            data_027e01a4 = func_0203196c(&sp0);
            data_027e01f8 = func_0203196c(&sp0);
            data_027e01bc = func_0203196c(&sp0);
            data_027e01b8 = func_0203196c(&sp0);
            data_027e01b4 = func_0203196c(&sp0);
            data_027e01b0 = func_0203196c(&sp0);
            data_027e01ac = func_0203196c(&sp0);
        }
    }
}
