/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();           /* extern */
M2C_UNK func_ov063_02224168();                /* extern */
M2C_UNK func_ov063_022243a4(); /* extern */
extern M2C_UNK data_ov063_0222f0c8;
extern M2C_UNK data_ov063_0222f0d0;

void func_ov063_02225b50(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x3A) != 0) {
        func_020b400c(sp8, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222f0d0));
        func_ov063_022243a4(arg0 + 0x3C, sp8, sp0);
        func_02002a58(sp0);
        func_020a2660(sp8);
    } else {
        func_ov063_02224168(arg0 + 0x3C);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222f0c8));
}
