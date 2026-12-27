#include "m2c.h"

M2C_UNK func_020c8d54();                  /* extern */
M2C_UNK func_020c8d64();             /* extern */
M2C_UNK func_020c8ddc();                  /* extern */
M2C_UNK func_020c8e80();  /* extern */
s32 func_020ca86c();                         /* extern */
M2C_UNK func_020ca8d4();                     /* extern */
s32 func_020ca94c();                         /* extern */
M2C_UNK func_020fc4d0(); /* extern */
M2C_UNK func_020fc54c();   /* extern */
M2C_UNK func_020fc578();         /* extern */
M2C_UNK func_02144478();               /* extern */
extern M2C_UNK data_0217f4ac;
extern s32 data_02183c68[];
extern M2C_UNK data_02180fa0;
extern void *data_021cba20;

void func_02024f48(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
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

    st.spC = &data_0217f4ac;
    func_020c8d54(&st.spC);
    st.spC = &data_02180fa0;
    func_020c8d64(&st.spC, data_02183c68[M2C_FIELD(data_021cba20, u8 *, 0x8e60) - 1]);
    func_020fc578(&st.spC, arg0);
    func_020c8e80(&st.spC, 0xC, &st.sp0);
    temp_r7 = st.sp4 - st.sp0;
    if (temp_r7 != 0) {
        temp_r8 = func_020ca86c(arg3) + (arg2 << 5);
        temp_r5 = func_020ca94c(arg3) + (arg2 << 5);
        func_020fc54c(&st.spC, st.sp0, temp_r7, temp_r8);
        func_02144478(temp_r8, temp_r5, temp_r7);
        func_020ca8d4(arg3);
    }
    temp_r2 = st.sp8 - st.sp4;
    if (temp_r2 != 0) {
        func_020fc4d0(&st.spC, st.sp4, temp_r2, arg1);
    }
    st.spC = &data_0217f4ac;
    func_020c8ddc(&st.spC);
}
