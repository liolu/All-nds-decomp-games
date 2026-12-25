/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov003_020c8350();
void func_ov003_020c8e08();
void func_ov003_020c90a4();
void func_0204e548();
void func_ov003_020c92d8();
void func_ov003_020c97ac();
extern s32 data_020b8a98;

void func_ov003_020c98c0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    u32 temp_r1;
    void **temp_r0_2;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            func_ov003_020c8350(arg0);
            break;
        case 2:                                         /* switch 1 */
            func_ov003_020c8e08(arg0);
            break;
        case 3:                                         /* switch 1 */
            func_ov003_020c90a4(arg0);
            break;
        case 4:                                         /* switch 1 */
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
            switch (temp_r0) {                          /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void ***, 0x1C);
                    if (temp_r0_2 != 0) {
                        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_2, 0);
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void ***, 0x1C) = NULL;
                    }
                    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
                    break;
                case 1:                                     /* switch 2 */
                    func_0204e548(data_020b8a98, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x54));
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x54) = 0;
                    func_0204e548(data_020b8a98, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x48));
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x48) = 0;
                    func_0204e548(data_020b8a98, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x44));
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x44) = 0;
                    M2C_FIELD(arg0, u32 *, 0x18)                           = 0U;
                    M2C_FIELD(arg0, u8 *, 0x14)                            = (u8) (M2C_FIELD(arg0, u8 *, 0x14) | 1);
                    break;
            }
            break;
        case 5:                                         /* switch 1 */
            func_ov003_020c92d8(arg0, temp_r1, arg2);
            break;
        case 6:                                         /* switch 1 */
            func_ov003_020c97ac(arg0);
            break;
            break;
    }
}
