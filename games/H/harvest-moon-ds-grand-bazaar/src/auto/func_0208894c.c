#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
extern M2C_UNK data_0226ed20;
extern s16 data_0226fff4;

s32 func_0208894c(void) {
    if (M2C_FIELD(&data_0226ed20, s32 *, 0x10) != 2) {
        return 0;
    }
    data_0226fff4 = 0;
    func_02087eb4(3);
    return 1;
}
