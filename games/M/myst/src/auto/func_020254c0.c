/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201fb24();                            /* extern */
M2C_UNK func_0201fbb0();                            /* extern */
M2C_UNK func_02021148();                /* extern */
M2C_UNK func_02021410();                    /* extern */
M2C_UNK func_02021918();       /* extern */
M2C_UNK func_02021f4c();                         /* extern */
M2C_UNK func_020237a0();                            /* extern */
M2C_UNK func_02024920();                         /* extern */
M2C_UNK func_02024eb4();                /* extern */
M2C_UNK func_02025688();                            /* extern */
s32 func_02025728();                                /* extern */
M2C_UNK func_02025844();                            /* extern */

void func_020254c0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02025688();
    func_02021410(arg0, 0x22B);
    if ((u32) (arg0 - 0xF) <= 5U) {
        func_02021148(0x22B, 0x45B);
    }
    func_02024eb4(0x22B, 0x4B);
    if ((arg0 != 0xD) && (arg0 != 0x95E) && (arg0 != 7) && (arg0 != 1) && (arg0 != 0x93D) && (arg0 != 0xB60)) {

    } else {
        func_02024eb4(0x22B, 0x32);
    }
    if (arg3 != 0) {
        func_02024920(arg3);
    }
    if (func_02025728() == 0) {
        do {
            func_0201fb24();
            func_020237a0();
            func_02021918(0x22B, arg1, arg2);
            func_0201fbb0();
            func_02025844();
        } while (func_02025728() == 0);
    }
    func_02021f4c(0x22B);
}
