/* compiler: 1.2/sp4 */
#include "m2c.h"

s8 func_0201f994();                          /* extern */

void func_0201def4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 3) = func_0201f994(8);
    M2C_FIELD(arg0, s8 *, 4) = func_0201f994(3);
    M2C_FIELD(arg0, s8 *, 6) = func_0201f994(7);
    M2C_FIELD(arg0, s8 *, 7) = func_0201f994(0);
    M2C_FIELD(arg0, s8 *, 8) = func_0201f994(5);
    if ((func_0201f994(0x18) != 0) && (func_0201f994(0x19) != 0) && (func_0201f994(0x1A) != 0)) {
        M2C_FIELD(arg0, s8 *, 5) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 5) = 0;
}
