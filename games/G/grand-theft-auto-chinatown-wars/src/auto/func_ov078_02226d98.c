/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
s32 func_020a74f0();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a75f0();           /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov078_02225f3c();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_022310f8;
extern M2C_UNK data_ov078_02231250;
extern M2C_UNK data_ov078_022312d0;
extern M2C_UNK data_ov078_02231690;

void func_ov078_02226d98(void *arg0, s32 arg1) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (arg1 != 0) {
        if ((func_020a74d8(arg0 + 0x2C) != 0) && (func_020a6f30(arg0 + 0x2C) != 0) && (func_020a74f0(arg0 + 0x2C) != 0)) {
            func_020b400c(sp10, &data_021ec67c);
            func_020ac968(arg0 + 0x2C, sp10, 0x100000);
            func_020a2660(sp10);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_02231250));
            func_020a75c0(arg0 + 0x2C, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_022310f8));
            func_020a75f0(arg0 + 0x2C, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov078_02225f3c(arg0);
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) > 0) {
        if ((func_020a74d8(arg0 + 0x2C) != 0) && (func_020a6f30(arg0 + 0x2C) != 0)) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov078_022312d0));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231690));
    }
}
