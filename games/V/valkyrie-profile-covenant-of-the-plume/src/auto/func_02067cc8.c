/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0205c370();
extern u16 data_020b8258;
extern M2C_UNK data_020bcc00;

void func_02067cc8(void *arg0) {
    void *temp_r3;
    u32 temp_r1_2;
    void *temp_r0;
    void *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x7A) != 0) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x24);
        if (temp_r0 != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, u16), 0x10)(temp_r0,
                                                                                          M2C_FIELD(arg0, u16 *, 0x74));
                temp_r3                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 4);
                M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x1C), s32 *, 0xC);
                M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(temp_r3, s32 *, 0);
                M2C_FIELD(arg0, s16 *, 0x76) = 0;
                M2C_FIELD(arg0, s32 *, 0x70) = 1;
                M2C_FIELD(arg0, u8 *, 0x78)  = 0U;
                return;
            }
            if ((M2C_FIELD(arg0, u8 *, 0x79) != 0) && (M2C_FIELD(&data_020bcc00, u8 *, 0xAE4) == 0)) {
                func_0205c370(temp_r0, data_020b8258 << 0xC);
                temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 4);
                if (M2C_FIELD(temp_r1, s32 *, 0xC) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x70) = 4;
                    return;
                }
                temp_r1_2 = M2C_FIELD(temp_r1, s32 *, 0);
                if (temp_r1_2 == M2C_FIELD(arg0, s32 *, 0x64)) {
                    M2C_FIELD(arg0, s32 *, 0x70) = 2;
                    return;
                }
                M2C_FIELD(arg0, s32 *, 0x64) = temp_r1_2;
                M2C_FIELD(arg0, s16 *, 0x76) =
                    (s16) ((u32) (M2C_FIELD(arg0, s32 *, 0x64) - M2C_FIELD(arg0, s32 *, 0x60)) >> 3);
                M2C_FIELD(arg0, s32 *, 0x70) = 3;
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x70) = 5;
        }
    }
}
