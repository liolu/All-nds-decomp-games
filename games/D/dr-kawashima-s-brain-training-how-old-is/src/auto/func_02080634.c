/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02080208();
void func_02080034();
void func_02080634(s32 arg0) {
    s32 temp_r1;

    temp_r1 = *(M2C_UNK *) arg0;
    if (temp_r1 != 0) {
        func_02080208(arg0, temp_r1);
        return;
    }
    func_02080034(arg0);
}
