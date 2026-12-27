#include "m2c.h"

M2C_UNK func_02029db0();                /* extern */
s32 func_02030dfc();                       /* extern */
s32 func_02032a54();   /* extern */
extern M2C_UNK data_020e4294;
extern M2C_UNK func_02028208;

void func_02028174(void) {
    func_02029db0(0x80, func_02030dfc(&func_02028208));
    func_02029db0(0x1D, func_02032a54(&func_02028208, M2C_FIELD(&data_020e4294, u16 *, 6), M2C_FIELD(&data_020e4294, u16 *, 2),
                                      M2C_FIELD(&data_020e4294, u16 *, 0), (s32) M2C_FIELD(&data_020e4294, u16 *, 4)));
}
