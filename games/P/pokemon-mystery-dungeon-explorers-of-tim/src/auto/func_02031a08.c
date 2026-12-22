#include "m2c.h"

M2C_UNK func_02001150();                      /* extern */
s16 func_02029024();                              /* extern */
extern M2C_UNK data_020a8598;

void func_02031a08(void) {
    if (M2C_FIELD(&data_020a8598, void **, 4) == NULL) {
        return;
    }
    M2C_FIELD(&data_020a8598, s16 *, 0) = func_02029024(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554));
    func_02001150(M2C_FIELD(&data_020a8598, void **, 4));
    M2C_FIELD(&data_020a8598, void **, 4) = NULL;
}
