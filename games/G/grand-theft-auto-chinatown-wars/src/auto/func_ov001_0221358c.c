/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136a60();                            /* extern */
M2C_UNK func_ov001_02212e2c();                   /* extern */
u16 func_ov001_022135dc();                       /* extern */
extern M2C_UNK data_ov001_0221b1bc;
extern M2C_UNK data_ov001_0221d940;

u16 func_ov001_0221358c(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x40) != 7) {
        func_02136a60();
    }
    func_ov001_02212e2c(1);
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), u16 *, 0x5C) =
        func_ov001_022135dc(M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), u16 *, 0x60));
    if (M2C_FIELD(&data_ov001_0221d940, M2C_UNK(**)(s32, M2C_UNK *, u16), 0) != NULL) {
        M2C_FIELD(&data_ov001_0221d940, M2C_UNK(**)(s32, M2C_UNK *, u16),
                  0)(0x08000000, &data_ov001_0221b1bc, M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), u16 *, 0x5C));
    }
    return M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), u16 *, 0x5C);
}
