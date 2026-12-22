/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02035230(); /* extern */
extern M2C_UNK data_02141c74;
extern M2C_UNK data_02141d70;

void func_02039b58(s32 arg0) {
    if (arg0 == M2C_FIELD(&data_02141d70, u16 *, 4)) {
        func_02035230(0, 7, 0xC, 0xC);
    }
    *((M2C_UNK *) ((s8 *) &data_02141c74 + (arg0 << 6))) = *((M2C_UNK *) ((s8 *) &data_02141c74 + (arg0 << 6))) & ~0x40000;
}
