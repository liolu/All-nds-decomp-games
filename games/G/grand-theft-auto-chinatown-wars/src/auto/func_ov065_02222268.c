/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020ac8d8(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov065_02225714;
extern M2C_UNK data_ov065_02225b28;

void func_ov065_02222268(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a74d8(&data_021ec67c) != 0)) {
        func_020a719c(arg0 + 0x3C, 0);
        func_020b400c(sp0, &data_021ec67c);
        func_020a3818(sp8, (M2C_UNK *) ((s8 *) &data_ov065_02225714 + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
        func_020ac8d8(arg0 + 0x3C, sp0, sp8, 0x100000);
        func_020a2660(sp0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225b28));
    }
}
