#include "m2c.h"

M2C_UNK func_0201ceb4();               /* extern */
s32 func_0203c874();                  /* extern */
M2C_UNK func_0203caa8();                /* extern */
s32 func_0203cc68(); /* extern */
s32 func_02058078();                  /* extern */
s32 func_020580ac();                        /* extern */
M2C_UNK func_ov002_02189280();                      /* extern */
s32 func_ov002_02189bb0();                       /* extern */
extern M2C_UNK data_ov002_021a4f80;
extern M2C_UNK data_ov002_021a50c8;
extern M2C_UNK data_ov002_021a50e8;
extern M2C_UNK data_ov002_021a50fc;

void func_ov002_02189188(void *arg0, s8 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r6;

    M2C_FIELD(arg0, s8 *, 0xE) = arg1;
    if (arg1 & 0xFF) {
        temp_r0   = func_ov002_02189bb0(M2C_FIELD(arg0, s32 *, 0x10));
        temp_r0_2 = func_020580ac(temp_r0, *((M2C_UNK *) ((s8 *) &data_ov002_021a4f80 + (M2C_FIELD(arg0, u8 *, 0xF) * 4))));
        M2C_FIELD(arg0, s32 *, 0x20) = func_0203c874((temp_r0_2 * 2) - temp_r0_2, &data_ov002_021a50c8);
        temp_r6 = func_02058078(temp_r0, *((M2C_UNK *) ((s8 *) &data_ov002_021a4f80 + (M2C_FIELD(arg0, u8 *, 0xF) * 4))));
        func_0201ceb4(temp_r6, M2C_FIELD(arg0, s32 *, 0x20),
                      func_020580ac(temp_r0, *((M2C_UNK *) ((s8 *) &data_ov002_021a4f80 + (M2C_FIELD(arg0, u8 *, 0xF) * 4)))));
        temp_r0_3 = func_0203cc68(M2C_FIELD(arg0, s32 *, 0x20), func_02058078(temp_r0, &data_ov002_021a50e8), 0x80, 0x28,
                                  *((M2C_UNK *) ((s8 *) &data_ov002_021a4f80 + (M2C_FIELD(arg0, u8 *, 0xF) * 4))),
                                  &data_ov002_021a50fc, 0, 1);
        M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0_3;
        func_0203caa8(temp_r0_3, 6);
        return;
    }
    func_ov002_02189280();
}
