#include "m2c.h"

M2C_UNK func_02028094();                         /* extern */
M2C_UNK func_02028d00();                      /* extern */
M2C_UNK func_0202e46c();                         /* extern */
M2C_UNK func_0202f1e8();                     /* extern */
M2C_UNK func_02088d5c();                            /* extern */
extern M2C_UNK data_021dd214;

void func_020adaa4(void) {
    func_02088d5c();
    if (M2C_FIELD(&data_021dd214, void **, 0) == NULL) {
        return;
    }
    func_0202e46c(M2C_FIELD(M2C_FIELD(&data_021dd214, void **, 0), s16 *, 0x86));
    func_02028094(M2C_FIELD(&data_021dd214, s32 *, 4));
    func_0202f1e8(0x10);
    func_02028d00(M2C_FIELD(&data_021dd214, void **, 0));
}
