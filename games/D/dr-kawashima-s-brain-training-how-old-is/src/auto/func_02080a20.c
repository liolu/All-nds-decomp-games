/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020808b8();
void func_02080660();
void func_02080a20(s32 arg0) {
    s32 temp_r1;

    temp_r1 = *(M2C_UNK *) arg0;
    if (temp_r1 != 0) {
        func_020808b8(arg0, temp_r1);
        return;
    }
    func_02080660(arg0);
}
