/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov090_02223c50();                /* extern */
M2C_UNK func_ov090_02223d9c();        /* extern */
s32 func_ov090_02223db8();               /* extern */
s32 func_ov090_02223dc0();                    /* extern */
M2C_UNK func_ov090_02224d1c(); /* extern */
extern M2C_UNK data_ov090_02227ad0;

void func_ov090_022241a4(void *arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    void *temp_r4;
    s32 var_r5;

    var_r5                        = 0;
    M2C_FIELD(arg0, s32 *, 0xB60) = 0;
    M2C_FIELD(arg0, s32 *, 0xB64) = 0;
    if (func_ov090_02223dc0(arg0 + 0x1C) > 0) {
        temp_r4 = arg0 + 0x1C;
        do {
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov090_02227ad0));
            func_ov090_02223d9c(func_ov090_02223db8(temp_r4, var_r5), spC);
            func_02002a58(spC);
            var_r5 += 1;
        } while (var_r5 < func_ov090_02223dc0(temp_r4));
    }
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(sp14, sp8, sp4, sp0);
    func_ov090_02224d1c(arg0, 3, sp14);
    M2C_FIELD(arg0, s32 *, 0xB74) = 3;
    func_ov090_02223c50(arg0);
}
