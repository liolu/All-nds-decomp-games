/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b7dd0();                 /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov093_022297fc;
extern M2C_UNK data_ov093_0222a6e8;

void func_ov093_02221d6c(void *arg0) {
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];

    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x3C) == 0) {
        func_020a8364(&data_021ec7a8, 0x4DA, 0, 0xD2, 1, 1, 1, 1);
        if (func_020a74d8(arg0 + 0x2C) != 0) {
            func_020b7dd0(arg0 + 0x2C, 1);
            func_020b7d30(arg0 + 0x2C, func_020b780c(0x23));
            func_02002008(sp10, 1);
            func_02002008(sp14, 0x28);
            func_020a3818(sp18, &data_ov093_022297fc);
            func_020b7f50(arg0 + 0x2C, sp18, 0, 1, 0x21, sp14, sp10);
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a6e8));
}
