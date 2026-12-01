/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02047db4(void *);                      /* extern */
M2C_UNK func_02047e8c(void *);                      /* extern */
M2C_UNK func_02047efc(void *, M2C_UNK);             /* extern */
M2C_UNK func_02047f58(void *, M2C_UNK);             /* extern */
M2C_UNK func_0204ea84(void *);                      /* extern */
M2C_UNK func_0204eb48();                            /* extern */
M2C_UNK func_0204f75c(void *, s32, s32, M2C_UNK);   /* extern */
s32 func_020605e0(s32 *);                           /* extern */
u32 func_0206068c(s32 *);                           /* extern */
M2C_UNK func_0207c7f4(M2C_UNK);                     /* extern */
extern u8 data_020d5d20;

void func_0204dd04(void *arg0) {
    s32 temp_r11;
    s32 temp_r2;
    u32 temp_r0;

    func_0204eb48();
    temp_r2                             = *M2C_FIELD(arg0, s32 **, 0x700);
    M2C_FIELD(&data_020d5d20, s32 *, 4) = temp_r2;
    func_0204f75c(arg0, M2C_FIELD(&data_020d5d20, s32 *, 0), temp_r2, 0);
    func_02047db4(arg0);
    do {
        temp_r0 = func_0206068c(M2C_FIELD(arg0, s32 **, 0x700));
        switch (temp_r0) {
            default:
                break;
            case 6:
                M2C_FIELD(arg0, s32 *, 0xEC) = 9;
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
                M2C_FIELD(&data_020d5d20, s32 *, 4) = (s32) *M2C_FIELD(arg0, s32 **, 0x700);
                func_02047f58(arg0, 1);
                func_0204f75c(arg0, M2C_FIELD(&data_020d5d20, s32 *, 0), M2C_FIELD(&data_020d5d20, s32 *, 4), 0);
                func_02047efc(arg0, 1);
                break;
            case 7:
                if (*M2C_FIELD(arg0, s32 **, 0x700) == 5) {
                    M2C_FIELD(arg0, s32 *, 0xEC) = 3;
                } else {
                    M2C_FIELD(arg0, s32 *, 0xEC) = 0xB;
                }
                break;
        }
        temp_r11 = M2C_FIELD(arg0, s32 *, 0xEC);
    } while (temp_r11 == 0x20);
    M2C_FIELD(arg0, s32 *, 0xEC) = 0x20;
    if (func_020605e0(M2C_FIELD(arg0, s32 **, 0x700)) == 0) {
        do {
            func_0207c7f4(0);
        } while (func_020605e0(M2C_FIELD(arg0, s32 **, 0x700)) == 0);
    }
    func_02047e8c(arg0);
    func_0204ea84(arg0);
    M2C_FIELD(arg0, s32 *, 0xEC) = temp_r11;
}
