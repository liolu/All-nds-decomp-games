/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov086_02220f08();                      /* extern */
s32 func_ov086_02222244();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov086_02229ce0;
extern M2C_UNK data_ov086_02229d00;
extern M2C_UNK data_ov086_02229d40;
extern M2C_UNK data_ov086_0222a538;

void func_ov086_02222198(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov086_02220f08();
    if (func_ov086_02222244(arg0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov086_02229d40));
        return;
    }
    if (2 & M2C_FIELD(arg0, s32 *, 0x70)) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov086_02229d00));
        func_020b61e8(&data_021ebfe2, 0xF, sp10);
        func_02002a58(sp10);
        return;
    }
    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov086_02229ce0));
        func_020b61e8(&data_021ebfe2, 5, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov086_0222a538));
    func_020b61e8(&data_021ebfe2, 0xF, sp0);
    func_02002a58(sp0);
}
