/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001dc0();                /* extern */
M2C_UNK func_02017cf4(); /* extern */
M2C_UNK func_020180fc(); /* extern */
extern M2C_UNK data_02142014;
extern M2C_UNK data_021474f8;

void func_0208fd68(s32 arg0) {
    if (arg0 != 0) {
        func_02001dc0(M2C_FIELD(&data_02142014, s32 *, 0x50), 0);
        func_02017cf4(1, 0x30A9, 0xD2, 0, 1, 5);
        M2C_FIELD(&data_021474f8, s8 *, 0xE) = 1;
        return;
    }
    func_02001dc0(M2C_FIELD(&data_02142014, s32 *, 0x50), 1);
    func_02001dc0(M2C_FIELD(&data_02142014, s32 *, 0x54), 1);
    func_02001dc0(M2C_FIELD(&data_02142014, s32 *, 0x58), 1);
    func_020180fc(1, 1, 5, 0x10, 0x12, 0);
    M2C_FIELD(&data_021474f8, s8 *, 0xE) = 0;
}
