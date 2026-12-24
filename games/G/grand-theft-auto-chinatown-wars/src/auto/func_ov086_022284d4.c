/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_020be358(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov086_02229ac4;
extern M2C_UNK data_ov086_02229e60;
extern M2C_UNK data_ov086_02229e68;

void func_ov086_022284d4(s32 arg0) {
    s32 sp4[3];
    s32 sp0[1];

    func_020a3818(sp4, &data_ov086_02229ac4);
    func_02001970(sp0, 0x1000);
    if (func_020be358(&data_021ebfe9, sp4, sp0, 0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov086_02229e68));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov086_02229e60));
}
