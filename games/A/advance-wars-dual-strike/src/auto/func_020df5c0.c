/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024000();           /* extern */
s32 func_020df6b0();                        /* extern */
M2C_UNK func_ov007_0237a60c(); /* extern */
extern M2C_UNK data_02185d4c;
extern s32 data_027e027c;
extern s32 data_027e0284;
extern s32 data_027e0288;

void func_020df5c0(void *arg0) {
    s32 temp_r4;
    void *temp_ip;
    void *temp_ip_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (data_027e027c != data_027e0288) {
        return;
    }
    if (func_020df6b0(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x38), temp_r4) == 0) {
        temp_ip = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
        func_ov007_0237a60c(M2C_FIELD(temp_ip, s32 *, 0x38), temp_r4, temp_ip + 0x61A0, temp_ip + 0x61B8);
    } else {
        temp_ip_2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
        func_ov007_0237a60c(temp_r4, M2C_FIELD(temp_ip_2, s32 *, 0x38), temp_ip_2 + 0x61B8, temp_ip_2 + 0x61A0);
    }
    func_02024000(&data_02185d4c, arg0);
}
