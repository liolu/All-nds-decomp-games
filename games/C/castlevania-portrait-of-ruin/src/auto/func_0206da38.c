/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02012d20();   /* extern */
M2C_UNK func_0201fecc();                            /* extern */
s8 func_0202131c();                                 /* extern */
extern M2C_UNK func_0206da9c;
extern M2C_UNK func_0206dad0;

void func_0206da38(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_02012d20(0x81, 0xEF, &func_0206da9c);
    if (temp_r0 == NULL) {
        return;
    }
    func_0201fecc();
    M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_0206dad0;
    M2C_FIELD(temp_r0, s32 *, 0x14)   = arg1;
    M2C_FIELD(temp_r0, s8 *, 0x20)    = func_0202131c();
    M2C_FIELD(temp_r0, s8 *, 0x21)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x38)   = 0x6E80;
}
