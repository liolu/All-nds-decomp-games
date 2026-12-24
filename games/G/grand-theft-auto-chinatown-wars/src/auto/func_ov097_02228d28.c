/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001960();                 /* extern */
s32 func_020a1590();                        /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20dc();                    /* extern */
M2C_UNK func_020abca4();              /* extern */
M2C_UNK func_020ad4ec();              /* extern */
M2C_UNK func_020adb38();              /* extern */
M2C_UNK func_020aeeb8();              /* extern */
M2C_UNK func_020aeedc();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b44e8();              /* extern */
M2C_UNK func_020c0564();              /* extern */
M2C_UNK func_ov097_022284d8();                /* extern */
s32 func_ov097_02228e20();                  /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov097_022306b0;

void func_ov097_02228d28(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    s32 var_r0_2;
    u8 var_r1;

    func_020c0564(&data_021ebfe9, 0);
    func_020abca4(&data_021ec67c, 0x28);
    func_020adb38(&data_021ec67c, 1);
    func_020ad4ec(&data_021ec67c, 0);
    func_020aeeb8(&data_021ec67c, 0);
    func_020aeedc(&data_021ec67c, 0);
    func_020b44e8(&data_021ebfe8, 0xBB8);
    if (func_ov097_02228e20(arg1, arg2) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x45) = var_r1;
    if (M2C_FIELD(arg0, u8 *, 0x45) != 0) {
        if (func_020a1590(arg1, arg2) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = -1;
        }
        M2C_FIELD(arg0, s32 *, 0x40) = var_r0;
        func_02001960(arg0 + 0x24, arg1);
        func_02001960(arg0 + 0x20, arg2);
    } else {
        if (func_020a1590(arg1 + 4, arg2 + 4) != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = -1;
        }
        M2C_FIELD(arg0, s32 *, 0x40) = var_r0_2;
        func_02001960(arg0 + 0x24, arg1 + 4);
        func_02001960(arg0 + 0x20, arg2 + 4);
    }
    func_ov097_022284d8(arg0);
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
    func_020a20dc(func_020a1988(0), 0);
    M2C_FIELD(arg0, s32 *, 0x48) = arg3;
    func_020af480(arg0, *(PAIR8 *) (&data_ov097_022306b0));
}
