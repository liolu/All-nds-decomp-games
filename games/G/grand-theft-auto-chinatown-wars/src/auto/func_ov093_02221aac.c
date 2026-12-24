/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020aca90();      /* extern */
M2C_UNK func_020ace48();           /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a730;

void func_ov093_02221aac(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x38) = 1;
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0xA) {
            func_020b400c(sp10, &data_021ec67c);
            func_020ac968(arg0 + 0x1C, sp10, 0x03000000);
            func_020a2660(sp10);
        } else {
            func_020b400c(sp8, &data_021ec67c);
            func_020aca90(arg0 + 0x1C, sp8, 0x03000000);
            func_020a2660(sp8);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a730));
        func_020ace48(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
