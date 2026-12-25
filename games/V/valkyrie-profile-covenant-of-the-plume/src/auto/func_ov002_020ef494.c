/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020eed7c();
void func_ov000_01ff846c();
void func_ov002_020eee00();
M2C_UNK func_ov002_020cf460();       /* extern */
extern void *data_020b8ba0;
extern M2C_UNK data_020bcc00;

void func_ov002_020ef494(void *arg0, M2C_UNK arg1) {
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    void **temp_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0x91) != 0) {
        temp_r0 = func_ov002_020eed7c(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x58),
                                      M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x98));
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x9C);
        temp_r7 = M2C_FIELD(data_020b8ba0, s32 *, 4);
        if (temp_r7 != 0) {
            func_ov000_01ff846c(temp_r0, spC, temp_r7 + 0x74);
            spC[2] += temp_r4;
            func_ov000_01ff846c(spC, sp0, temp_r7 + 0x44);
            temp_r0_2 = M2C_FIELD(arg0, void ***, 0x30);
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK *), 0x40)(temp_r0_2, sp0);
            M2C_FIELD(arg0, s32 *, 0x9C) = temp_r4;
        }
    }
    func_ov002_020cf460(arg0, arg1);
    if (M2C_FIELD(arg0, u8 *, 0x3C) != 1) {
        return;
    }
    func_ov002_020eee00(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x58), (s32) M2C_FIELD(arg0, u16 *, 0x92));
}
