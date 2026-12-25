/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020d72f4();
void func_ov006_020d7420();
void func_ov006_020d74f0();
void func_ov006_020d7a70();
void func_ov006_020d7750(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r5;
    u32 temp_r1;
    void *temp_r6;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            func_ov006_020d72f4(arg0);
            break;
        case 2:                                         /* switch 1 */
            func_ov006_020d7420(arg0, temp_r1);
            break;
        case 3:                                         /* switch 1 */
            func_ov006_020d74f0(arg0, temp_r1, arg2);
            break;
        case 4:                                         /* switch 1 */
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
            switch (temp_r0) {                          /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    temp_r5 = M2C_FIELD(arg0, s32 *, 0x28) - 1;
                    temp_r6 = M2C_FIELD(arg0, void **, 0x20);
                    func_ov006_020d7a70(temp_r6, 5);
                    M2C_FIELD(temp_r6, s32 *, 0x60) = temp_r5;
                    M2C_FIELD(arg0, s32 *, 0x1C)    = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
                    break;
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x79) == 0) {
                        M2C_FIELD(arg0, s8 *, 0x47)  = 0;
                        M2C_FIELD(arg0, u32 *, 0x18) = 3U;
                        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
                        M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~1);
                    }
                    break;
            }
            break;
    }
    if (M2C_FIELD(arg0, u32 *, 0x18) == 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    }
}
