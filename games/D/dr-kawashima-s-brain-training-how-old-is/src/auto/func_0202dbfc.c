/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02007b24();
void func_0202dbfc(s32 *arg0) {
    func_02007b24(*arg0, 0, 0xC);
    M2C_FIELD(*arg0, u8 *, 6) = 0xFF;
}
