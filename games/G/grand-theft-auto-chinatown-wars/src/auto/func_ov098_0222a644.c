/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020ad710();                    /* extern */
M2C_UNK func_020bd448(); /* extern */
s32 func_ov098_02229b14();                  /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov098_0222d334;
extern M2C_UNK data_ov098_0222d458;

void func_ov098_0222a644(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];

    func_020a3818(sp14, &data_ov098_0222d458);
    func_020bd448(spC, &data_021ebfe9, 0xA, sp14, 0xC8, -1, 0);
    func_020ad684(func_ov098_02229b14(arg0 + 0xFBC, 0), spC);
    func_020a4e24(spC);
    func_020ad710(func_ov098_02229b14(arg0 + 0xFBC, 0), M2C_FIELD(&data_ov098_0222d334, s32 *, 4));
}
