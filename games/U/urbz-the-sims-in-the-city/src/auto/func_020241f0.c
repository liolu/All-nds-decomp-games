/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020460fc();     /* extern */
extern M2C_UNK data_020c2aac;
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141144;

void func_020241f0(void) {
    func_020460fc(&data_02141144, *((M2C_UNK *) ((s8 *) &data_020c2aac + (M2C_FIELD(&data_02141120, u8 *, 0x24) * 4))),
                  0xB00000);
}
