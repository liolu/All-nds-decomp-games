/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020724a8();                    /* extern */
M2C_UNK func_020724f0();                     /* extern */
extern u8 data_02122794;
extern M2C_UNK data_02141120;
extern s32 data_02141c2c;

void func_02072674(s32 arg0) {
    if (M2C_FIELD(&data_02141120, u8 *, 0x806) == 0) {
        return;
    }
    if ((arg0 == 4) && (data_02122794 == 2)) {
        return;
    }
    if (M2C_FIELD(&data_02141120, u8 *, 0x807) == 1) {
        func_020724f0(data_02141c2c, M2C_FIELD(&data_02141120, u8 *, 0x805));
        return;
    }
    if (M2C_FIELD(&data_02141120, u8 *, 0x804) != arg0) {
        return;
    }
    func_020724a8(M2C_FIELD(&data_02141120, s32 *, 0x7EC), M2C_FIELD(&data_02141120, s32 *, 0x7F0));
}
