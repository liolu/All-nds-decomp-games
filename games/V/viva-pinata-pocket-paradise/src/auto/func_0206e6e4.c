/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8650();                         /* extern */
s32 func_01ff8670();                                /* extern */
s32 func_01ff8688();                             /* extern */
M2C_UNK func_01ffbc68();                 /* extern */
M2C_UNK func_020030ac();  /* extern */
s32 func_02003104();                          /* extern */
M2C_UNK func_020032b4();                      /* extern */
M2C_UNK func_020032c4();            /* extern */
M2C_UNK func_0200ce48();                         /* extern */
M2C_UNK func_0202574c();                            /* extern */
M2C_UNK func_0203de14();                         /* extern */
M2C_UNK func_0204ea90();                            /* extern */
M2C_UNK func_0204ee3c();                            /* extern */
s32 func_0206e2ec();                        /* extern */
M2C_UNK func_0206e30c();                            /* extern */
M2C_UNK func_0206e378();                            /* extern */
M2C_UNK func_02070fb0();                            /* extern */
M2C_UNK func_020710b4();                            /* extern */
M2C_UNK func_0207166c();               /* extern */
M2C_UNK func_0207a8f4();                            /* extern */
M2C_UNK func_0207b648();                            /* extern */
M2C_UNK func_0207b658();                            /* extern */
M2C_UNK func_0207b668();                            /* extern */
M2C_UNK func_0207b678();                            /* extern */
M2C_UNK func_0207cedc();                      /* extern */
M2C_UNK func_0207d04c();                 /* extern */
s32 func_0207d07c();                          /* extern */
M2C_UNK func_0207e248();                    /* extern */
M2C_UNK func_0207e30c();                            /* extern */
M2C_UNK func_0207e8e8();           /* extern */
M2C_UNK func_020812cc();                            /* extern */
M2C_UNK func_020812d4();                            /* extern */
M2C_UNK func_02082620();                    /* extern */
s32 func_020887c4();                        /* extern */
extern M2C_UNK data_020ba4ec;
extern s32 data_020c2e34;
extern s32 data_027e00c4;
extern M2C_UNK data_027e0168;

void func_0206e6e4(void *arg0) {
    s32 temp_r4;
    s32 var_r1;

    func_0204ee3c();
    func_0206e378();
    func_0207b668();
    func_0207b678();
    func_02070fb0();
    func_020032b4(arg0);
    func_020812cc();
    temp_r4 = func_01ff8670();
    func_02082620(temp_r4, func_020887c4((u32) (M2C_FIELD(&data_020ba4ec, u8 *, 4) << 0x18) >> 0xC, 0x20));
    func_01ff8650(data_027e00c4);
    func_0207166c(0, M2C_FIELD(arg0, s32 *, 0x158), 0x1F);
    func_0207166c(1, M2C_FIELD(arg0, s32 *, 0x15C), 0x1F);
    if (M2C_FIELD(arg0, u8 *, 0x160) == 0) {
        func_020030ac(arg0, 0, 0, 1, 0x1F);
        func_020030ac(arg0, 1, 0, 1, 0x1F);
    }
    M2C_FIELD(arg0, u8 *, 0x160) = 1U;
    if (M2C_FIELD(arg0, u8 *, 0x160) == 0) {
        func_020032c4(arg0, 0, 0);
        func_020032c4(arg0, 1, 0);
    }
    if (func_0206e2ec(0, 0) != 0) {
        func_020030ac(arg0, 0, -0x10, 1, 0x1F);
        func_020030ac(arg0, 1, -0x10, 1, 0x1F);
        func_0207d04c(arg0 + 0x120, 1);
        if ((func_0207d07c(arg0 + 0x120) == 0) && (func_02003104(arg0) == 0)) {
            func_0203de14(0xA);
            func_0200ce48(data_020c2e34);
        }
    }
    func_0207e8e8(&data_027e0168, arg0 + 0x70);
    func_0207e248(0, 0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x154) > 0) {
        M2C_FIELD(arg0, s32 *, 0x154) = (s32) (M2C_FIELD(arg0, s32 *, 0x154) - func_01ff8688(1));
        var_r1                        = M2C_FIELD(arg0, s32 *, 0x154);
        if (var_r1 < 0) {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x154) = var_r1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x154) == 0) {
        func_0207e30c();
    }
    func_0207cedc(arg0 + 0x120);
    func_0202574c();
    func_0206e30c();
    func_0204ea90();
    func_01ffbc68(arg0 + 0x38, 0);
    func_020710b4();
    func_0207a8f4();
    func_0207b648();
    func_0207b658();
    func_020812d4();
}
