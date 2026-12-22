/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02023be8();                   /* extern */
extern M2C_UNK data_02173e54;
extern M2C_UNK data_02173e74;
extern M2C_UNK data_0218c4e8;
extern s32 data_027e027c;
extern s32 data_027e0288;

void func_0200366c(void) {
    if (M2C_FIELD(&data_0218c4e8, u8 *, 2) != 0) {
        func_02023be8(&data_02173e54);
        func_02023be8(&data_02173e74);
        return;
    }
    if (data_027e027c == data_027e0288) {
        if (M2C_FIELD(&data_0218c4e8, u8 *, 0) == 1) {
            func_02023be8(&data_02173e54);
            return;
        }
        func_02023be8(&data_02173e74);
        return;
    }
    if (M2C_FIELD(&data_0218c4e8, u8 *, 0) == 2) {
        func_02023be8(&data_02173e54);
        return;
    }
    func_02023be8(&data_02173e74);
}
