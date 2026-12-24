/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();      /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a7770();      /* extern */
M2C_UNK func_020b7f50(); /* extern */
s32 func_ov096_02223cc8();               /* extern */
s32 func_ov096_0222408c();               /* extern */
extern M2C_UNK data_ov096_02227eb0;

void func_ov096_0222421c(void *arg0) {
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_ov096_0222408c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x460));
    if (func_020a74d8() != 0) {
        func_ov096_0222408c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x460));
        if (func_020a6f30() != 0) {
            func_02002008(sp18, 1);
            func_02002008(sp1C, 0x28);
            temp_r5 = func_ov096_0222408c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x460));
            func_020b7f50(temp_r5, func_ov096_02223cc8(arg0 + 0x42C, M2C_FIELD(arg0, s32 *, 0x454)), 1, 0, 0x20004021, sp1C,
                          sp18);
            temp_r5_2 = func_ov096_02223cc8(arg0 + 0x42C, M2C_FIELD(arg0, s32 *, 0x454));
            func_02001970(sp14, 0xA000);
            func_020a1694(arg0 + 0x458, temp_r5_2, sp14);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov096_02227eb0));
            func_020a7770(func_ov096_0222408c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x460)), arg0 + 0x458, spC);
            func_02002a58(spC);
        }
    }
}
