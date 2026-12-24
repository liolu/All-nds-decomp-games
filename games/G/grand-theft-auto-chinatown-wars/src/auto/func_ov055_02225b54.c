/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();      /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020ac720();            /* extern */
s32 func_ov055_02225bf0();                    /* extern */
s32 func_ov055_02225c38();               /* extern */
extern M2C_UNK data_ov055_0222ca70;

void func_ov055_02225b54(void *arg0) {
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x124) != 0) && (func_020a6f30(arg0 + 0x124) != 0) && (func_ov055_02225bf0(arg0) != 0)) {
        func_020ac720(arg0 + 0x124, func_ov055_02225c38(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x134)), 0x60100000);
        func_02002008(sp8, 3);
        func_020a1694(arg0 + 0x12C, func_ov055_02225c38(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x134)), sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222ca70));
        func_020a7770(arg0 + 0x124, arg0 + 0x12C, sp0);
        func_02002a58(sp0);
    }
}
