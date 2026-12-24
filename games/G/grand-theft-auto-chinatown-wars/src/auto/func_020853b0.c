/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02083e84();
s32 func_020307e4();
void func_020991d8();
void func_02011214();
extern M2C_UNK data_021818e4;

void func_020853b0(void *arg0, s32 *arg1, void **arg2) {
    M2C_UNK sp10;
    s32 spC;
    s32 sp8;
    u8 sp4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r0;
    u16 temp_r0;
    void *temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_02083e84((s32) M2C_FIELD(arg0, s16 *, 0x16), *arg1, (s32) &sp4, (s32) &sp10, /* extra? */ var_r0);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x1A);
    switch (temp_r0) {                              /* irregular */
        case 7:
            if (sp4 != 0) {
                if ((s32) (M2C_FIELD(M2C_FIELD((*arg2), void **, 0xB8), s16 *, 0xA) * 0x10) > 0x7000) {
                    temp_r6 = *arg1;
                    if ((func_020307e4(temp_r6) == 0) && (((u32) (M2C_FIELD(temp_r6, s32 *, 0x44) << 0x1E) >> 0x1F) == 0)) {
                        spC = (s32) ((M2C_FIELD(M2C_FIELD(*arg2, void **, 0xB8), s16 *, 0xA) * 0x10) - 0x4000) >> 4;
                        func_020991d8((s32) M2C_FIELD(*arg2, void **, 0xB8), (s32) &spC, 1);
                        return;
                    }
                    func_02011214((s32) &data_021818e4, (s32) M2C_FIELD(*arg1, u16 *, 0x54));
                    return;
                }
            } else {
                if ((s32) (M2C_FIELD(M2C_FIELD((*arg2), void **, 0xB8), s16 *, 0xA) * 0x10) > 0x5000) {
                    temp_r6_2 = *arg1;
                    if ((func_020307e4(temp_r6_2) == 0) &&
                        (((u32) (M2C_FIELD(temp_r6_2, s32 *, 0x44) << 0x1E) >> 0x1F) == 0)) {
                        sp8 = 0x500;
                        func_020991d8((s32) M2C_FIELD(*arg2, void **, 0xB8), (s32) &sp8, 1);
                        return;
                    }
                    func_02011214((s32) &data_021818e4, (s32) M2C_FIELD(*arg1, u16 *, 0x54));
                    return;
                }
                return;
            }
            break;
        case 0:
        case 2:
            if (func_020307e4(*arg1) != 0) {
                temp_r2                        = *arg2;
                M2C_FIELD(temp_r2, s8 *, 0x6A) = 1;
                M2C_FIELD(temp_r2, s8 *, 0x6B) = 1;
                M2C_FIELD(temp_r2, s8 *, 0x6C) = 1;
            }
            break;
    }
}
