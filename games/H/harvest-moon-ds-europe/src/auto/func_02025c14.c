#include "m2c.h"

M2C_UNK func_020bde78();                  /* extern */
M2C_UNK func_020bde88();             /* extern */
M2C_UNK func_020bdf00();                  /* extern */
M2C_UNK func_020bdfa4();  /* extern */
s32 func_020bf990();                         /* extern */
M2C_UNK func_020bf9f8();                     /* extern */
s32 func_020bfa70();                         /* extern */
M2C_UNK func_020f1548(); /* extern */
M2C_UNK func_020f15c4();   /* extern */
M2C_UNK func_020f15f0();         /* extern */
M2C_UNK func_02139ea8();               /* extern */
extern M2C_UNK data_02174a7c;
extern s32 data_021795f0[];
extern M2C_UNK data_021766a8;
extern void *data_021c0e20;

void func_02025c14(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    struct {
        s32 sp0;
        s32 sp4;
        s32 sp8;
        M2C_UNK *spC;
        s32 pad[18];
    } st;
    s32 temp_r2;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r8;

    st.spC = &data_02174a7c;
    func_020bde78(&st.spC);
    st.spC = &data_021766a8;
    func_020bde88(&st.spC, data_021795f0[M2C_FIELD(data_021c0e20, u8 *, 0x8e60) - 1]);
    func_020f15f0(&st.spC, arg0);
    func_020bdfa4(&st.spC, 0xC, &st.sp0);
    temp_r7 = st.sp4 - st.sp0;
    if (temp_r7 != 0) {
        temp_r8 = func_020bf990(arg3) + (arg2 << 5);
        temp_r5 = func_020bfa70(arg3) + (arg2 << 5);
        func_020f15c4(&st.spC, st.sp0, temp_r7, temp_r8);
        func_02139ea8(temp_r8, temp_r5, temp_r7);
        func_020bf9f8(arg3);
    }
    temp_r2 = st.sp8 - st.sp4;
    if (temp_r2 != 0) {
        func_020f1548(&st.spC, st.sp4, temp_r2, arg1);
    }
    st.spC = &data_02174a7c;
    func_020bdf00(&st.spC);
}
