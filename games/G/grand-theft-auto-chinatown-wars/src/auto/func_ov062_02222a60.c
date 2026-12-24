/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1590();                  /* extern */
s32 func_020a15a0();                  /* extern */
s32 func_020a2234();                  /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020be2d0();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov062_02228f60;
extern M2C_UNK data_ov062_02228f68;
extern M2C_UNK data_ov062_02228f70;
extern M2C_UNK data_ov062_02228f78;

void func_ov062_02222a60(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020be2d0(sp10, &data_021ebfe9);
    if (func_020a1590(arg0 + 0x20, arg0 + 0x24) != 0) {
        if ((func_020a2234(sp10, 0) != 0) && (func_020a15a0(sp10, arg0 + 0x20) != 0)) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228f78));
            return;
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov062_02228f70));
        func_020b61e8(&data_021ebfe2, 0x1E, sp8);
        func_02002a58(sp8);
        return;
    }
    if (func_020a1590(sp10, arg0 + 0x24) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228f68));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228f60));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
