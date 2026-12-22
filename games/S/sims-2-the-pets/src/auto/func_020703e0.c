/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02001734();                            /* extern */
void *func_02054edc();                /* extern */
M2C_UNK func_0206ba00();                 /* extern */
M2C_UNK func_0206ba4c();                         /* extern */
M2C_UNK func_0206eb20();                      /* extern */
s32 func_0206ed80();                          /* extern */
M2C_UNK func_0206eeb0();                      /* extern */
s32 func_0206f08c();      /* extern */
extern M2C_UNK data_0211ca08;
extern M2C_UNK data_02127e30;
extern M2C_UNK data_021280ac;
extern M2C_UNK data_0213a33c;

s32 func_020703e0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    u16 temp_r1;
    void *temp_r0_3;

    func_0206ba4c(arg0 + 0x70);
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r0_5 > 0) {
        return temp_r0_5;
    }
    temp_r1 = M2C_FIELD(arg0, u16 *, 0x106);
    if (temp_r1 & 2) {
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_r0_4 == 0) {
            if (M2C_FIELD(arg0, s32 *, 0xE4) == 0) {
                return temp_r0_4;
            }
            temp_r0_3 = func_02054edc(&data_02127e30);
            if (temp_r0_3 == NULL) {
                return (s32) temp_r0_3;
            }
            temp_r0_2 = M2C_FIELD(func_02054edc(&data_02127e30, M2C_FIELD(arg0, s32 *, 0xE4)), s32 *, 0x28);
            if (temp_r0_2 != 0) {
                return temp_r0_2;
            }
            func_0206eb20(arg0);
            func_0206eeb0(arg0);
            if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
                func_02001734();
            }
            return func_0206f08c(arg0, &data_0211ca08, 0);
        }
    }
    if (temp_r1 & 4) {
        func_0206eeb0(arg0);
        return func_0206f08c(arg0, &data_021280ac, 0);
    }
    temp_r0 = temp_r1 & 8;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_0206ba00(arg0 + 0x30, 0xF4240);
    func_0206ba00(func_0206ed80(arg0) + 0x28, 0xF4240);
    return func_0206f08c(arg0, &data_0213a33c, 0);
}
