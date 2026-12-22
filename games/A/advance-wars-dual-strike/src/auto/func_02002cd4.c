/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003214();           /* extern */
extern M2C_UNK data_0216f830;

void func_02002cd4(s32 arg0, s32 arg1, s32 arg2) {
    func_02003214(*((M2C_UNK *) ((s8 *) &data_0216f830 + ((arg0 & 0x7F) * 0x54))) + (arg2 << 5), (u16) (arg1 << 5), 0x20);
}
