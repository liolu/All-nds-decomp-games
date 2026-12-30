/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK *mytok(s32, M2C_UNK);         /* extern */
s32 CheckValidKey(M2C_UNK *);                 /* extern */
M2C_UNK SBServerAddKeyValue(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020d75f0;

void SBServerParseKeyVals(M2C_UNK arg0, s32 arg1) {
    M2C_UNK *var_r8;
    M2C_UNK *var_r7;

    var_r8 = mytok(arg1 + 1, 0x5C);
    if (var_r8 == NULL) {
        return;
    }
    do {
        var_r7 = mytok(0, 0x5C);
        if (var_r7 == NULL) {
            var_r7 = &data_ov123_020d75f0;
        }
        if (CheckValidKey(var_r8) != 0) {
            SBServerAddKeyValue(arg0, var_r8, var_r7);
        }
        var_r8 = mytok(0, 0x5C);
    } while (var_r8 != NULL);
}
