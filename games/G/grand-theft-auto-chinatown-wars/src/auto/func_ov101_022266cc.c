/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020b8618();                    /* extern */
extern M2C_UNK data_ov101_0222b888;
extern M2C_UNK data_ov101_0222b9c0;
extern M2C_UNK data_ov101_0222c220;

void func_ov101_022266cc(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020b8618(arg0 + 0x24, 0);
        func_020a3818(sp8, (M2C_UNK *) ((s8 *) &data_ov101_0222b9c0 + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
        func_020a6d30(arg0 + 0x24, sp8, 0, 0);
        func_020b40d4(arg0 + 0x24, *((M2C_UNK *) ((s8 *) &data_ov101_0222b888 + (M2C_FIELD(arg0, s32 *, 0x38) * 4))));
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c220));
    func_020b1c70(sp0, 0xF, 0);
    func_02002a58(sp0);
}
