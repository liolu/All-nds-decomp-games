/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov152_022393c0();
void func_020658dc();
extern M2C_UNK data_021e1244;
extern M2C_UNK data_021e1864;
extern M2C_UNK data_021e1a3c;

void func_020a8084(s32 arg0, s32 arg1) {
    if ((M2C_FIELD(&data_021e1a3c, void **, 4) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0x9C) == 0x10)) {
        if ((M2C_FIELD(&data_021e1a3c, void **, 4) != NULL) &&
            (((M2C_FIELD(&data_021e1864, s32 *, 0x3C) == 1) && (arg1 == 0)) ||
             ((M2C_FIELD(&data_021e1864, s32 *, 0x3C) == 0) && (arg1 == 1)))) {
            func_ov152_022393c0((s32) M2C_FIELD(&data_021e1a3c, void **, 4));
        }
    } else {
        func_020658dc((s32) &data_021e1244, 0);
    }
}
