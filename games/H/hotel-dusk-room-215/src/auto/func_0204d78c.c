#include "m2c.h"

M2C_UNK func_0205109c();                      /* extern */
M2C_UNK func_020512c8();    /* extern */
M2C_UNK func_02051510();             /* extern */
M2C_UNK func_0205220c();                         /* extern */
M2C_UNK func_0205c63c();                         /* extern */
s32 func_0205fae0();                          /* extern */
M2C_UNK func_0205faf4();                      /* extern */
M2C_UNK func_020879d0();                      /* extern */
M2C_UNK func_02088894();                      /* extern */
M2C_UNK func_020913cc();             /* extern */
s32 func_02095330();                             /* extern */
M2C_UNK func_02095a6c();                      /* extern */
M2C_UNK func_02095ec0();                      /* extern */
M2C_UNK func_02097518();                            /* extern */
s32 func_0209bdfc();                             /* extern */
M2C_UNK func_0209c870();                    /* extern */
s32 func_020d84d0();                    /* extern */
extern s32 data_020fd6c4;
extern M2C_UNK data_021046b8;

void func_0204d78c(void *arg0) {
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r1;
    s32 temp_r0;
    s8 var_r1;

    func_0205220c(arg0 + 0x4F8);
    func_0205220c(arg0 + 0x4FC);
    func_0205c63c(arg0 + 0x500);
    temp_r0 = func_02095330(arg0 + 0x60C);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6D8) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6D8) = 1;
    }
    if (temp_r0 == 3) {
        func_02051510(arg0, 0);
        func_02051510(arg0, 1);
    }
    func_02095ec0(arg0 + 0x6DC);
    func_0205faf4(arg0 + 0x84C);
    if (func_0205fae0(arg0 + 0x84C) != 0) {
        func_020512c8(arg0, 0, 1);
    }
    func_02088894(arg0 + 0x41C);
    func_02095a6c(arg0 + 0x5D0);
    if (M2C_FIELD(arg0, s32 *, 0x5C8) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x168);
        if (temp_r0_2 == 1) {
            func_020913cc(arg0 + 0xBE4, 0);
            func_020879d0(arg0 + 0x2EC);
            data_020fd6c4 = func_020d84d0(data_020fd6c4, 0x3FC00000);
            func_0209c870(func_0209bdfc(M2C_FIELD(arg0, s32 *, 0x1050) + 0x1B8), data_020fd6c4);
            if (M2C_FIELD(&data_021046b8, u8 *, 0x36) != 0) {
                M2C_FIELD(&data_021046b8, u8 *, 0x36) = 0U;
                func_02097518();
                data_020fd6c4 = 0;
            }
        } else if (temp_r0_2 == 0) {
            func_020913cc(arg0 + 0xBE4, 0);
            func_020879d0(arg0 + 0x2EC);
        }
        func_0205109c(arg0);
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x162);
    if (temp_r1 == 0x0) {
        temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x168);
        if (temp_r0_3 == 0) {
            func_020913cc(arg0 + 0x8A4, 0);
            func_020913cc(arg0 + 0xBE4, 0);
            func_020879d0(arg0 + 0x1BC);
            func_020879d0(arg0 + 0x2EC);
        } else if (temp_r0_3 == 1) {
            func_020913cc(arg0 + 0xBE4, 0);
            func_020913cc(arg0 + 0x8A4, 0);
            func_020879d0(arg0 + 0x2EC);
            func_020879d0(arg0 + 0x1BC);
        }
        func_0205109c(arg0);
        return;
    } else if (temp_r1 == 0x2) {
        func_020913cc(arg0 + 0xBE4, 0);
        func_020879d0(arg0 + 0x2EC);
        func_0205109c(arg0);
        return;
    } else if (temp_r1 == 0x1) {
        func_020913cc(arg0 + 0xBE4, 0);
        func_020879d0(arg0 + 0x2EC);
        func_0205109c(arg0);
        return;
    } else if (temp_r1 == 0xFF) {
        func_020913cc(arg0 + 0xBE4, 0);
        func_020879d0(arg0 + 0x2EC);
        func_0205109c(arg0);
        return;
    }
}
