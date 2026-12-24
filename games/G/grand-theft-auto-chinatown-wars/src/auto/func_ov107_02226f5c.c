/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov107_02226d28();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c780;

void func_ov107_02226f5c(void *arg0) {
    s32 sp0[2];

    if ((func_ov107_02226d28(arg0 + 0x1C) != 0) && (M2C_FIELD(arg0, u8 *, 0x45) == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x30) == 0) {
            func_020b400c(sp0, &data_021ec67c);
            func_020ac968(arg0 + 0x1C, sp0, 0x40140000);
            func_020a2660(sp0);
        }
        M2C_FIELD(arg0, u8 *, 0x45) = 1U;
        func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c780));
    }
}
