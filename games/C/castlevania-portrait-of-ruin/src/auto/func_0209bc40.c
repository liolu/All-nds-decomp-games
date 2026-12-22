/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209b604();                            /* extern */
M2C_UNK func_0209b63c();                            /* extern */
M2C_UNK func_0209b91c();                            /* extern */
M2C_UNK func_0209ba68();                      /* extern */
M2C_UNK func_0209bfe4();                      /* extern */
M2C_UNK func_0209c0c4();                 /* extern */
M2C_UNK func_0209c670();                      /* extern */
M2C_UNK func_0209dbf8();                            /* extern */
extern void **data_021c9e64;

void func_0209bc40(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_021c9e64;
    func_0209b63c();
    func_0209c670(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0209c0c4(temp_r0, temp_r4);
    }
    func_0209bfe4(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0209ba68(temp_r4 + 0x9C);
    func_0209b604();
    func_0209b91c();
    func_0209dbf8();
}
