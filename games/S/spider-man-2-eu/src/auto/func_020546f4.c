/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020547bc();                   /* extern */
extern M2C_UNK data_02163dd8;

void func_020546f4(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_020547bc(&data_02163dd8);
}
