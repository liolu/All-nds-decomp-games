/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_020a68dc();                 /* extern */
M2C_UNK func_020a6ff0();                      /* extern */
M2C_UNK func_020a74d8();                         /* extern */
s32 func_020a7508();                          /* extern */
M2C_UNK func_020b785c();                 /* extern */
M2C_UNK func_ov095_02222e3c();                /* extern */
M2C_UNK func_ov095_02226414();                /* extern */

void func_ov095_02226184(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u32 arg6, s32 arg7, u32 arg8) {
    s32 spCC[3];
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    u32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0xB0) = arg5;
    M2C_FIELD(arg0, u32 *, 0xB8) = arg8;
    func_020a74d8(arg4);
    func_020a74d8(arg1);
    func_020a74d8(arg3);
    func_020a74d8(arg2);
    func_020b785c(arg0 + 0xC0, arg1);
    func_020a68dc(arg0 + 0x8C, arg2);
    func_020a68dc(arg0 + 0x84, arg3);
    func_020a68dc(arg0 + 0x94, arg4);
    M2C_FIELD(arg0, u32 *, 0x20) = arg6;
    func_02016cbc(arg0 + 0x9C, arg7);
    func_ov095_02222e3c(arg0);
    switch (arg6) {                                 /* switch 1 */
        case 0:                                         /* switch 1 */
            func_02002008(sp60, 0);
            func_02002008(sp64, 0);
            func_02002008(sp68, 0);
            func_02001c34(spCC, sp68, sp64, sp60);
            func_02001c54(arg0 + 0x48, spCC);
            break;
        case 1:                                         /* switch 1 */
            func_02002008(sp54, -1);
            func_02002008(sp58, 0);
            func_02002008(sp5C, 0);
            func_02001c34(spC0, sp5C, sp58, sp54);
            func_02001c54(arg0 + 0x48, spC0);
            break;
        case 2:                                         /* switch 1 */
            func_02002008(sp48, -1);
            func_02002008(sp4C, 0);
            func_02002008(sp50, 0);
            func_02001c34(spB4, sp50, sp4C, sp48);
            func_02001c54(arg0 + 0x48, spB4);
            break;
        case 3:                                         /* switch 1 */
            func_02002008(sp3C, -1);
            func_02002008(sp40, 0);
            func_02002008(sp44, 0);
            func_02001c34(spA8, sp44, sp40, sp3C);
            func_02001c54(arg0 + 0x48, spA8);
            break;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0xB8);
    switch (temp_r0) {                              /* switch 2 */
        case 0:                                         /* switch 2 */
            func_02001970(sp38, 0xFFFFF334);
            func_02001970(sp34, 0xFFFFC99A);
            func_02001970(sp30, 0x2000);
            func_02001c34(sp9C, sp38, sp34, sp30);
            func_02001c54(arg0 + 0x78, sp9C);
            break;
        case 1:                                         /* switch 2 */
            func_02001970(sp2C, 0xCCC);
            func_02001970(sp28, 0xFFFFC99A);
            func_02001970(sp24, 0x2000);
            func_02001c34(sp90, sp2C, sp28, sp24);
            func_02001c54(arg0 + 0x78, sp90);
            break;
        case 2:                                         /* switch 2 */
            func_02001970(sp20, 0xFFFFF334);
            func_02001970(sp1C, 0xFFFFB334);
            func_02001970(sp18, 0x2000);
            func_02001c34(sp84, sp20, sp1C, sp18);
            func_02001c54(arg0 + 0x78, sp84);
            break;
        case 3:                                         /* switch 2 */
            func_02001970(sp14, 0xCCC);
            func_02001970(sp10, 0xFFFFB334);
            func_02001970(spC, 0x2000);
            func_02001c34(sp78, sp14, sp10, spC);
            func_02001c54(arg0 + 0x78, sp78);
            break;
        default:                                        /* switch 2 */
            func_02002008(sp0, 0);
            func_02002008(sp4, 0);
            func_02002008(sp8, 0);
            func_02001c34(sp6C, sp8, sp4, sp0);
            func_02001c54(arg0 + 0x78, sp6C);
            break;
    }
    if (func_020a7508(arg0 + 0x84) != 0) {
        func_020a6ff0(arg0 + 0x84);
    }
    func_ov095_02226414(arg0);
}
