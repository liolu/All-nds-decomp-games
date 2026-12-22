/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204e330();       /* extern */
extern M2C_UNK data_02123004;
extern M2C_UNK data_02123008;
extern s32 data_027c0004;

void func_02020008(M2C_UNK arg0) {
    func_0204e330(*((M2C_UNK *) ((s8 *) &data_02123004 + (data_027c0004 * 0x10))), arg0, 0x200);
    func_0204e330(*((M2C_UNK *) ((s8 *) &data_02123008 + (data_027c0004 * 0x10))), arg0, 0x200);
}
