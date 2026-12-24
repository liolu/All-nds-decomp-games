/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b884c();               /* extern */
M2C_UNK func_ov100_02225318(); /* extern */
extern M2C_UNK data_ov100_02228e40;
extern M2C_UNK data_ov100_02228e48;
extern M2C_UNK data_ov100_02229178;

void func_ov100_02225458(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020b8618(arg0 + 0x24, 0);
        temp_r0 = func_020b7774(0, 3);
        switch (temp_r0) {                          /* irregular */
            case 0:
                func_020b884c(arg0 + 0x24, 2, 0xF);
                break;
            case 1:
                func_020b884c(arg0 + 0x24, 1, 0xF);
                break;
            default:
                func_020b884c(arg0 + 0x24, 0, 0xF);
                break;
        }
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov100_02229178));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_02228e48));
    func_ov100_02225318(arg0 + 0x2C, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228e40));
}
