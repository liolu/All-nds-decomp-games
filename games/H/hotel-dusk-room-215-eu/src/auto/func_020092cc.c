#include "m2c.h"

u32 *func_02004f84();                        /* extern */
M2C_UNK func_02004ff4();                       /* extern */
s32 func_0200523c(); /* extern */
M2C_UNK func_0200ad6c();          /* extern */
M2C_UNK func_0200adb4();          /* extern */
M2C_UNK func_0209bc04();              /* extern */
M2C_UNK func_0209bc14(); /* extern */
M2C_UNK func_020c54f4();                            /* extern */
s32 func_020c5fe8();           /* extern */
M2C_UNK func_020c6094();       /* extern */
M2C_UNK func_020c8ea8(); /* extern */
s32 func_020c8f14();       /* extern */
s32 func_020c9050();                       /* extern */
s32 func_020c9098();              /* extern */
M2C_UNK func_020c93e8();                   /* extern */
extern M2C_UNK data_020ea464;
extern M2C_UNK data_020ea4f0;
extern M2C_UNK data_020ea534;
extern M2C_UNK data_020ea5dc;
extern M2C_UNK data_02100d58;
extern M2C_UNK data_02100ff8;

s32 func_020092cc(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 sp18[18];
    s32 sp8[4];
    s32 sp4[1];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    u32 *temp_r9;
    u32 temp_r7;
    s32 var_r10;

    func_020c93e8(sp18);
    var_r4 = 0;
    func_0200ad6c(&data_02100ff8, 0xB);
    if (func_020c9098(sp18, arg1) == 0) {
        func_0209bc14(&data_020ea4f0, arg1);
    } else {
        func_0200adb4(&data_02100ff8, 0xB);
        func_020c8ea8(sp18, arg3, 0);
        func_020c8f14(sp18, sp4, 4);
        temp_r7 = (*(u32 *) sp4) >> 8;
        func_0209bc04(&data_020ea5dc, temp_r7);
        temp_r0 = func_0200523c(&data_02100d58, arg2, temp_r7 + 1, 0, 1);
        if (temp_r0 != 0) {
            *(u8 *) (temp_r0 + temp_r7) = 0;
        }
        if (temp_r0 == 0) {
            func_0209bc14(&data_020ea534, arg1, arg2, arg4);
        } else {
            var_r4 = temp_r0;
            func_020c6094(sp8, temp_r0, sp4);
        }
    }
    temp_r9 = func_02004f84(0x400);
    var_r10 = 0;
loop_8:
    temp_r0_2 = func_020c8f14(sp18, temp_r9, 0x400);
    if (temp_r0_2 <= 0) {
        func_020c54f4();
    }
    if (func_020c5fe8(sp8, temp_r9, temp_r0_2) != 0) {
        var_r10 += 1;
        if (var_r10 < 0x32) {
            goto loop_8;
        }
    }
    func_02004ff4(temp_r9);
    if (func_020c9050(sp18) == 0) {
        func_0209bc14(&data_020ea464);
    }
    return var_r4;
}
