/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020280fc();                   /* extern */
M2C_UNK func_02028818();                      /* extern */
extern M2C_UNK data_021173dc;

void func_02028508(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) >= 0x3C) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        func_02028818(arg0 + 4);
    }
    func_020280fc(&data_021173dc);
}
