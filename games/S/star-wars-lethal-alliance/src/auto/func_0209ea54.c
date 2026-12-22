/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */
M2C_UNK func_0209c960();                            /* extern */
M2C_UNK func_0209c9b0();                            /* extern */
extern M2C_UNK data_020e3218;
extern void *data_020f25a4;

void func_0209ea54(void *arg0) {
    void *temp_r1;
    void *temp_r4;

    temp_r1 = M2C_FIELD(data_020f25a4, void **, 4);
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(&data_020e3218, s32 *, 0);
    } else {
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(&data_020e3218, s32 *, 4);
        func_0209c960();
        func_0209c9b0();
    }
    temp_r4 = data_020f25a4;
    if (M2C_FIELD(temp_r4, s32 *, 8) == 0) {
        func_0207ab28();
    }
    *M2C_FIELD(temp_r4, s8 **, 8) = 0;
    M2C_FIELD(temp_r4, M2C_UNK(**)(s32), 0xC)(M2C_FIELD(temp_r4, s32 *, 4));
}
