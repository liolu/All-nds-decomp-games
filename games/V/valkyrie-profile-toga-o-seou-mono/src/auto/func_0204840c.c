/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02048164();
void func_02048124();
void func_0204840c(void *arg0) {
    s8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s8 *, 9);
    if (temp_r1 == 2) {
        func_02048164(arg0);
        return;
    } else if (temp_r1 == 1) {
        func_02048124(arg0);
        return;
    }
}
