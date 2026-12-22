/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
void *func_02012d20();   /* extern */
s32 func_02020858();                 /* extern */
extern M2C_UNK func_02066c34;
extern M2C_UNK func_ov000_021db0a4;

void *func_02066bbc(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_02012d20(0x81, 0xEF, &func_02066c34);
    if (temp_r0 == NULL) {
        return NULL;
    }
    if (func_02020858(arg0, temp_r0) == 0) {
        if (temp_r0 != NULL) {
            func_02012cbc(temp_r0);
        }
        return NULL;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_ov000_021db0a4;
    return temp_r0;
}
