/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02097404();                   /* extern */
extern M2C_UNK data_021c9dca;

void func_020973b8(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02097404(&data_021c9dca);
}
