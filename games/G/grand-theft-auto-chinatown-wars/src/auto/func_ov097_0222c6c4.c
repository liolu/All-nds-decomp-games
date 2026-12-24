/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a4e24();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ad684();           /* extern */
M2C_UNK func_020ad6bc();                         /* extern */
M2C_UNK func_020bd448(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov097_0222f758;
extern M2C_UNK data_ov097_0222f77c;

void func_ov097_0222c6c4(void *arg0, s32 arg1) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x24B4) != 0) {
        func_020ad6bc(arg0 + 0x24B4);
    }
    if (func_020a74d8(arg0 + 0x24BC) != 0) {
        func_020ad6bc(arg0 + 0x24BC);
    }
    if (arg1 != 0) {
        func_020a3818(sp28, (M2C_UNK *) ((s8 *) &data_ov097_0222f77c + (0xC * M2C_FIELD(arg0, s32 *, 0x2544))));
        func_020bd448(sp14, &data_021ebfe9, 1, sp28, 0, -1, 0);
        func_020ad684(arg0 + 0x24B4, sp14);
        func_020a4e24(sp14);
        func_020a3818(sp1C, (M2C_UNK *) ((s8 *) &data_ov097_0222f758 + (0xC * M2C_FIELD(arg0, s32 *, 0x2544))));
        func_020bd448(spC, &data_021ebfe9, 2, sp1C, 0, -1, 0);
        func_020ad684(arg0 + 0x24BC, spC);
        func_020a4e24(spC);
        M2C_FIELD(arg0, s32 *, 0x2544) = (s32) (M2C_FIELD(arg0, s32 *, 0x2544) + 1);
    }
}
