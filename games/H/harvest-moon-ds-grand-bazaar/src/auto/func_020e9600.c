#include "m2c.h"

M2C_UNK func_020c6ee4();                            /* extern */
M2C_UNK func_020e8b00();                     /* extern */
u16 func_020e9678();                             /* extern */
extern M2C_UNK data_02151f9c;
extern M2C_UNK data_0227e344;

u16 func_020e9600(void) {
    if (M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s32 *, 0x40) != 7) {
        func_020c6ee4();
    }
    func_020e8b00(1);
    M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), u16 *, 0x5C) =
        func_020e9678(M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), u16 *, 0x60));
    if (M2C_FIELD(&data_0227e344, M2C_UNK(**)(M2C_UNK, M2C_UNK *, u16), 0) != NULL) {
        M2C_FIELD(&data_0227e344, M2C_UNK(**)(M2C_UNK, M2C_UNK *, u16),
                  0)(0x08000000, &data_02151f9c, M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), u16 *, 0x5C));
    }
    return M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), u16 *, 0x5C);
}
