/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02066110();
void func_0207e9a8();
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov003_020d79dc;

void func_ov003_020d00c0(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    u8 temp_r0;
    u8 temp_r2;
    void *temp_r0_3;

loop_1:
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x1D);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
                M2C_FIELD(arg0, u8 *, 0x8C) = 0U;
                temp_r2                     = M2C_FIELD(arg0, u8 *, 0x88);
                if ((temp_r2 == M2C_FIELD(arg0, u8 *, 0x8A)) && (M2C_FIELD(arg0, u8 *, 0x89) == M2C_FIELD(arg0, u8 *, 0x8B))) {

                } else {
                    M2C_FIELD(arg0, u8 *, 0x8A) = temp_r2;
                    M2C_FIELD(arg0, u8 *, 0x8B) = (u8) M2C_FIELD(arg0, u8 *, 0x89);
                    temp_r0_2                   = M2C_FIELD(arg0, s32 *, 0x24);
                    if (temp_r0_2 != 0) {
                        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_2;
                        M2C_FIELD(arg0, s32 *, 0x24) = 0;
                    }
                    if (M2C_FIELD(arg0, u8 *, 0x8A) != 0) {
                        M2C_FIELD(arg0, u8 *, 0x1D) = (u8) (M2C_FIELD(arg0, u8 *, 0x1D) + 1);
                        if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {

                        } else {
                            goto loop_1;
                        }
                    }
                }
            }
            break;
        case 1:
            M2C_FIELD(arg0, void **, 0x84) = (void *) func_02066110(
                M2C_FIELD(&data_020bcc00, s32 *, 0xA5C), 2,
                (s32) ((u32) (*(u16 *) ((s8 *) &data_ov003_020d79dc + ((M2C_FIELD(arg0, u8 *, 0x8A) - 1) * 2)) << 0x14) >>
                       0x14),
                M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x14), (s32) M2C_FIELD(arg0, u8 *, 0x8B), 0, 0);
            M2C_FIELD(arg0, u8 *, 0x1D) = (u8) (M2C_FIELD(arg0, u8 *, 0x1D) + 1);
            break;
        case 2:
            temp_r0_3 = M2C_FIELD(arg0, void **, 0x84);
            if (M2C_FIELD(temp_r0_3, u8 *, 0x25) != 0) {
                if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
                    if ((M2C_FIELD(arg0, u8 *, 0x88) == M2C_FIELD(arg0, u8 *, 0x8A)) &&
                        (M2C_FIELD(arg0, u8 *, 0x89) == M2C_FIELD(arg0, u8 *, 0x8B))) {
                        M2C_FIELD(arg0, u8 *, 0x8C) = 0U;
                        goto block_23;
                    }
                    if (temp_r0_3 != 0) {
                        M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0), M2C_UNK(**)(), 4)(temp_r0_3);
                    }
                    M2C_FIELD(arg0, void **, 0x84) = NULL;
                    M2C_FIELD(arg0, u8 *, 0x1D)    = 0U;
                    goto loop_1;
                }
            block_23:
                M2C_FIELD(arg0, void **, 0x20) = (void *) M2C_FIELD(arg0, void **, 0x84);
                M2C_FIELD(arg0, s8 *, 0x82)    = 1;
                M2C_FIELD(arg0, s32 *, 0x78)   = 0;
                M2C_FIELD(arg0, s8 *, 0x83)    = 0;
                M2C_FIELD(arg0, s8 *, 0x7D)    = 1;
                M2C_FIELD(arg0, void **, 0x84) = NULL;
                M2C_FIELD(arg0, u8 *, 0x1D)    = 0U;
            }
            break;
    }
    func_0207e9a8(arg0, arg1);
}
