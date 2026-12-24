/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200afd8();
extern s32 data_020d8158;

void func_0200af10(s32 arg0) {
    if (data_020d8158 != 0) {
        return;
    }
    data_020d8158 = 1;
    func_0200afd8(arg0);
}
