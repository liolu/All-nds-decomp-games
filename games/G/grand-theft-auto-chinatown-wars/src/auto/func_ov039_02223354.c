/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov039_022233bc();                   /* extern */
extern M2C_UNK data_ov039_02226f48;
extern M2C_UNK data_ov039_022271f0;

void func_ov039_02223354(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    func_020af454();
    if (func_020a74d8(arg0 + 0xA4) != 0) {
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp14, &data_ov039_02226f48);
        func_020b7f50(arg0 + 0xA4, sp14, 1, 1, 0x20000021, sp10, spC);
        func_ov039_022233bc(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov039_022271f0));
    }
}
