/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_020adcd8();        /* extern */
M2C_UNK func_ov092_02224860();  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov092_02226228;
extern M2C_UNK data_ov092_02226230;
extern M2C_UNK data_ov092_02226238;
extern M2C_UNK data_ov092_02226240;
extern M2C_UNK data_ov092_02226248;

void func_ov092_02224780(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov092_02226248));
    func_020a75c0(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov092_02226240));
    func_020adc10(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov092_02226238));
    func_020adcd8(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_020a74d8(arg0 + 0x928);
    if ((func_020a74d8(arg0 + 0x930) != 0) && (func_020a6f30(arg0 + 0x930) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov092_02226230));
        func_020a75c0(arg0 + 0x930, sp8);
        func_02002a58(sp8);
    }
    if (M2C_FIELD(arg0, u8 *, 0x93F) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_02226228));
        func_ov092_02224860(&data_ov000_02217e78, sp0);
        func_02002a58(sp0);
    }
}
