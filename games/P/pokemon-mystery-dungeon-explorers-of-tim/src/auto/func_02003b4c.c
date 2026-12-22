#include "m2c.h"

M2C_UNK func_0200b3a0();                   /* extern */
M2C_UNK func_020125c4();                         /* extern */
M2C_UNK func_02012870();                         /* extern */
extern M2C_UNK data_0208ad38;
extern M2C_UNK data_020a573c;
extern M2C_UNK data_02293efc;

s32 func_02003b4c(void) {
    if ((M2C_FIELD(&data_020a573c, u8 *, 0xB) == 0) && (M2C_FIELD(&data_020a573c, u8 *, 9) != 0)) {
        func_0200b3a0(&data_0208ad38);
        func_020125c4(M2C_FIELD(&data_02293efc, u16 *, 0));
        func_02012870(M2C_FIELD(&data_02293efc, u16 *, 2));
        M2C_FIELD(&data_020a573c, u8 *, 9) = 0U;
        return 1;
    }
    return 0;
}
