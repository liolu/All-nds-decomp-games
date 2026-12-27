#include "m2c.h"

extern "C" {

s32 func_020a164c(...);                                /* extern */
u32 func_020afed4(...);                                /* extern */
s32 func_020afef4(...);                                /* extern */
M2C_UNK func_020bde78(...);                  /* extern */
M2C_UNK func_020bdec4(...);       /* extern */
M2C_UNK func_020bdf00(...);                  /* extern */
M2C_UNK func_020bdfa4(...);    /* extern */
M2C_UNK func_020bdfb8(...);    /* extern */
M2C_UNK func_020bfa38(...);                     /* extern */
s32 func_020bfaa0(...);                         /* extern */
extern M2C_UNK data_02174a7c;
extern M2C_UNK data_022bcb4c;

void func_02126578(M2C_UNK arg0) {
    M2C_UNK saved_reg_r6;
    struct {
        M2C_UNK *vt;
        s32 pad[18];
    } st;
    s32 temp_r5;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r6;
    u32 temp_r0;

    var_r6 = saved_reg_r6;
    st.vt  = &data_02174a7c;
    func_020bde78(&st.vt);
    func_020bdec4(&st.vt, &data_022bcb4c);
    func_020bdfb8(&st.vt, 0xF69B0, 0);
    temp_r5 = func_020afef4();
    temp_r0 = func_020afed4();
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r6 = 0xF72D0;
            break;
        case 1:
            var_r6 = 0xF7330;
            break;
        case 2:
            var_r6 = 0xF7270;
            break;
        case 3:
            var_r6 = 0xF7390;
            break;
        case 4:
            var_r6 = 0xF73F0;
            break;
    }
    func_020bdfb8(&st.vt, var_r6 + (temp_r5 << 5), 0);
    func_020bdfa4(&st.vt, 0x20, func_020bfaa0(arg0) + 0x540);
    if (func_020a164c() != 0) {
        var_r1 = 0xF7470;
    } else {
        var_r1 = 0xF7450;
    }
    func_020bdfb8(&st.vt, var_r1, 0);
    func_020bdfa4(&st.vt, 0x20, func_020bfaa0(arg0) + 0x6A0);
    if (func_020a164c() != 0) {
        var_r1_2 = 0xF74B0;
    } else {
        var_r1_2 = 0xF7490;
    }
    func_020bdfb8(&st.vt, var_r1_2, 0);
    func_020bdfa4(&st.vt, 0x20, func_020bfaa0(arg0) + 0x6C0);
    func_020bfa38(arg0);
    st.vt = &data_02174a7c;
    func_020bdf00(&st.vt);
}
}
