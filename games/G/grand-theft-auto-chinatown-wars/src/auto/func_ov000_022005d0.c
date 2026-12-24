/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2b60();           /* extern */
M2C_UNK func_020a2b90(); /* extern */
M2C_UNK func_020a4e64(); /* extern */
M2C_UNK func_020a7b38();        /* extern */
M2C_UNK func_020aef4c();                      /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bae60();                      /* extern */
M2C_UNK func_020bb0c0();           /* extern */
s32 func_020bfc3c();                       /* extern */
s32 func_020c10a0();                       /* extern */
s32 func_ov000_02200718();                    /* extern */
s32 func_ov000_022007c8(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_0221600c;
extern M2C_UNK data_ov000_02216104;
extern M2C_UNK data_ov000_02216ed4;

void func_ov000_022005d0(void *arg0) {
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;

    func_020af454();
    if (func_020c10a0(&data_021ebfe9) == 0) {
        func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov000_0221600c));
        func_020b61e8(&data_021ebfe2, 0x3C, sp2C);
        func_02002a58(sp2C);
        return;
    }
    if ((func_ov000_02200718(arg0 + 0x44) == 0) && (func_020bfc3c(&data_021ebfe9) == 0)) {
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov000_02216104));
        func_020a2b60(arg0 + 0x1C, sp24);
        func_02002a58(sp24);
        func_020aef4c(arg0 + 0x1C);
    } else if ((func_ov000_02200718(arg0 + 0x44) != 0) &&
               ((func_020bfc3c(&data_021ebfe9) != 0) || (M2C_FIELD(arg0, s32 *, 0xAEC) == -1))) {
        func_020bae60(arg0 + 0x44);
    }
    var_r4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xAEC) != -1) {
        func_02001970(sp18, 0x46000);
        func_02001970(sp1C, 0x19000);
        func_020a2b90(sp14, sp18, sp1C);
        func_02001970(sp20, 0x1666);
        func_020a4e64(spC, sp14, sp20);
        func_020a7b38(sp8, spC);
        func_020bb0c0(sp34, arg0 + 0xCC + (M2C_FIELD(arg0, s32 *, 0xAEC) << 5));
        if (func_ov000_022007c8(arg0, sp34, sp8) == 0) {
            var_r4 = 1;
        }
    }
    if (var_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0xAEC) = -1;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216ed4));
    func_020b61e8(&data_021ebfe2, 3, sp0);
    func_02002a58(sp0);
}
