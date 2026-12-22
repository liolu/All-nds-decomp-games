/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_02012b10();   /* extern */
s8 func_0201c0cc();                                 /* extern */
extern M2C_UNK func_0201f44c;

void *func_0201f400(s16 arg0) {
    void *temp_r0;

    temp_r0 = func_02012b10(0x81, 0xEF, &func_0201f44c);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0x7A) = 1;
        M2C_FIELD(temp_r0, s8 *, 0x80)  = func_0201c0cc();
        M2C_FIELD(temp_r0, s16 *, 0x62) = arg0;
    }
    return temp_r0;
}
