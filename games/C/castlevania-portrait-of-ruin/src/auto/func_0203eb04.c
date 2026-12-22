/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02012d20();   /* extern */
extern M2C_UNK func_0203eb2c;

void func_0203eb04(s16 arg0) {
    void *temp_r0;

    temp_r0 = func_02012d20(0x81, 0xEF, &func_0203eb2c);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0x18) = arg0;
    }
}
