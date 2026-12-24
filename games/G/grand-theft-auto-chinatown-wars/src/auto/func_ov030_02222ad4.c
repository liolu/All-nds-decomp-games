/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov030_02222abc();                   /* extern */
s32 func_ov030_02222b58();                       /* extern */
s32 func_ov030_02222b64();                       /* extern */
M2C_UNK func_ov030_02222cec();        /* extern */
s32 func_ov030_02222d18();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov030_02223674;

void func_ov030_02222ad4(s32 arg0) {
    s32 sp0[2];

    if (func_ov030_02222b58(arg0 + 0x1C) != 0) {
        if (func_ov030_02222b64(arg0 + 0x1C) != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov030_02223674));
            func_ov030_02222cec(arg0 + 0x1C, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov030_02222abc(arg0);
        return;
    }
    if (func_ov030_02222d18(arg0 + 0x1C) != 0) {
        func_020be378(&data_021ebfe9, 0, 3, func_ov030_02222d18(arg0 + 0x1C));
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
