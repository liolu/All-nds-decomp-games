/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02012ee4();
void func_02012cb8(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    if (arg1 == 0xFFFF) {
        return;
    }
    func_02012ee4(arg0, arg1, 0xFFFF);
}
