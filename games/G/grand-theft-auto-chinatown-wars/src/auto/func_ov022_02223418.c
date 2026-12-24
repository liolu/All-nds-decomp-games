/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();               /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov022_022240a4();                    /* extern */
M2C_UNK func_ov022_0222455c();                /* extern */
s32 func_ov022_02225484();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a770;
extern M2C_UNK data_ov022_0222a778;
extern M2C_UNK data_ov022_0222a780;

void func_ov022_02223418(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov022_02225484() != 0) {
        if (func_ov022_022240a4(arg0) != 0) {
            if (func_020a74d8(arg0 + 0x134) != 0) {
                func_020abcc4(sp8, &data_021ec67c);
                temp_r5 = func_020a2a14(sp8, arg0 + 0x134);
                func_02016c74(sp8);
                if (temp_r5 != 0) {
                    if (M2C_FIELD(arg0, u8 *, 0x17E) != 0) {
                        func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a780));
                        return;
                    }
                    func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a778));
                    return;
                }
                func_ov022_0222455c(arg0);
            }
        } else {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a770));
            func_020b61e8(&data_021ebfe2, 0x1B, sp0);
            func_02002a58(sp0);
        }
    }
}
