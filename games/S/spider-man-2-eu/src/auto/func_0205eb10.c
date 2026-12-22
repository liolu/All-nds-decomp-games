/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020581d4();                            /* extern */
s32 func_020583b8();                /* extern */
M2C_UNK func_020583e0();          /* extern */
extern u16 data_02166c2c;
extern M2C_UNK data_02166c30;
extern M2C_UNK func_0205eba0;

void func_0205eb10(void) {
    if (data_02166c2c != 0) {
        return;
    }
    data_02166c2c = 1;
    func_020581d4();
    M2C_FIELD(&data_02166c30, s16 *, 0x32) = 0;
    M2C_FIELD(&data_02166c30, s16 *, 0x36) = 0;
    M2C_FIELD(&data_02166c30, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_02166c30, s32 *, 0)    = 0;
    M2C_FIELD(&data_02166c30, s32 *, 0x10) = 0;
    M2C_FIELD(&data_02166c30, s16 *, 0x30) = 0;
    M2C_FIELD(&data_02166c30, s16 *, 0x34) = 0;
    do {

    } while (func_020583b8(6, 1) == 0);
    func_020583e0(6, &func_0205eba0);
}
