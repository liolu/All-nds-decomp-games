#include "m2c.h"

void func_02094cb0();
void func_02094d58();
void func_02094dc4();
s32 func_020c46fc();
void func_020c231c();
void func_020c1a7c();
void func_020c19fc();
void func_020c1998();
void func_020c22b4();
void func_020c1974();
void func_020c1900();
void func_020c18b4();
void func_02094e3c();
void func_02094ea4(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r2;
    s32 temp_r2_2;
    u16 temp_r1;
    u16 temp_r1_2;
    u16 temp_r1_3;
    u8 temp_r0;
    u8 temp_r0_3;

    M2C_FIELD(arg0, u16 *, 0x20C) = (u16) (M2C_FIELD(arg0, u16 *, 0x20C) + 1);
    if (M2C_FIELD(arg0, u16 *, 0x20C) != M2C_FIELD(arg0, u16 *, 0x20A)) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x20C) = 0U;
    temp_r1                       = M2C_FIELD(arg0, u16 *, 0x212);
    switch (temp_r1) {
        default:
            func_02094cb0(arg0);
            break;
        case 1:
            func_02094d58(arg0);
            break;
        case 2:
            func_02094dc4(arg0);
            break;
    }
    M2C_FIELD(arg0, u16 *, 0x210) = (u16) (M2C_FIELD(arg0, u16 *, 0x210) + 1);
    func_020c46fc(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0x20E) * 2);
    if (M2C_FIELD(arg0, u8 *, 0x208) != 1) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x209);
        switch (temp_r0) {                          /* switch 1; irregular */
            case 1:                                     /* switch 1 */
                temp_r1_2 = M2C_FIELD(arg0, u16 *, 0x20E);
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0);
                temp_r2   = temp_r1_2 * 2;
                if (temp_r1_2 == 0x200) {
                    func_020c231c(temp_r0_2, 0, temp_r2);
                } else {
                    func_020c231c(temp_r0_2, 0x20, temp_r2);
                }
                break;
            case 2:                                     /* switch 1 */
                func_020c1a7c();
                func_020c19fc(M2C_FIELD(arg0, s32 *, 0), 0x4000, M2C_FIELD(arg0, u16 *, 0x20E) * 2);
                func_020c1998();
                break;
            case 3:                                     /* switch 1 */
                func_020c1a7c();
                func_020c19fc(M2C_FIELD(arg0, s32 *, 0), 0x6000, M2C_FIELD(arg0, u16 *, 0x20E) * 2);
                func_020c1998();
                break;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x208) != 0) {
        temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x209);
        switch (temp_r0_3) {                        /* switch 2; irregular */
            case 1:                                     /* switch 2 */
                temp_r1_3 = M2C_FIELD(arg0, u16 *, 0x20E);
                temp_r0_4 = M2C_FIELD(arg0, s32 *, 0);
                temp_r2_2 = temp_r1_3 * 2;
                if (temp_r1_3 == 0x200) {
                    func_020c22b4(temp_r0_4, 0, temp_r2_2);
                } else {
                    func_020c22b4(temp_r0_4, 0x20, temp_r2_2);
                }
                break;
            case 2:                                     /* switch 2 */
                func_020c1974();
                func_020c1900(M2C_FIELD(arg0, s32 *, 0), 0x4000, M2C_FIELD(arg0, u16 *, 0x20E) * 2);
                func_020c18b4();
                break;
            case 3:                                     /* switch 2 */
                func_020c1974();
                func_020c1900(M2C_FIELD(arg0, s32 *, 0), 0x6000, M2C_FIELD(arg0, u16 *, 0x20E) * 2);
                func_020c18b4();
                break;
        }
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 0x210) <= 0x1FU) {
        return;
    }
    func_02094e3c(arg0);
}
