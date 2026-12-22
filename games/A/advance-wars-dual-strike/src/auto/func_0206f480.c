/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020260c4(); /* extern */
extern M2C_UNK data_0217ac80;
extern M2C_UNK data_0217aca8;
extern M2C_UNK data_0217acd0;
extern M2C_UNK data_0217acf8;
extern M2C_UNK data_022cd0f0;

void func_0206f480(void) {
    func_020260c4(0, 0, &data_0217ac80, 0xFE);
    if (M2C_FIELD(&data_022cd0f0, u8 *, 0xA3) == 3) {
        func_020260c4(0, 0, &data_0217acf8, 0xFB);
    }
    if (M2C_FIELD(&data_022cd0f0, u8 *, 0xA3) != 0) {
        func_020260c4(0, 0, &data_0217aca8, 0xFD);
    }
    if ((u32) M2C_FIELD(&data_022cd0f0, u8 *, 0xA3) >= 3U) {
        return;
    }
    func_020260c4(0, 0, &data_0217acd0, 0xFC);
}
