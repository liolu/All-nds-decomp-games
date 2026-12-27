/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200c0bc();                              /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
void *func_ov001_021315a4();                        /* extern */
s32 func_ov001_021315b0(); /* extern */
M2C_UNK func_ov001_02157ad0();                      /* extern */
M2C_UNK func_ov001_021581ac();                      /* extern */
M2C_UNK func_ov001_02159500();               /* extern */
extern u16 data_0205a7b8;
extern void *data_ov001_02259d58;

void func_ov001_02157cc0(void) {
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;
    u8 temp_r0;
    void *temp_r10;
    void *temp_r6;

    var_r7   = 0;
    temp_r10 = data_ov001_02259d58;
    var_r8   = 0;
    var_r9   = 0;
    if ((M2C_FIELD(temp_r10, u8 *, 1) == M2C_FIELD(func_0200c0bc(), s8 *, 4)) &&
        ((M2C_FIELD(temp_r10, u8 *, 0) - M2C_FIELD(func_0200c0bc(), u16 *, 0xA)) == 1)) {
        M2C_FIELD(temp_r10, s8 *, 0xC2) = -1;
    } else {
        if (M2C_FIELD(func_ov001_021315a4(), u16 *, 4) == 2) {
            var_r8 = func_ov001_021315b0(0xF6, 0xA8, 0x10, 0xC, 2);
        }
        if (data_0205a7b8 & 0x100) {
            var_r8 = 1;
        }
        if (var_r8 != 0) {
            var_r7                                  = 1;
            M2C_FIELD(data_ov001_02259d58, u8 *, 1) = (u8) (M2C_FIELD(data_ov001_02259d58, u8 *, 1) + 1);
            if ((u32) M2C_FIELD(data_ov001_02259d58, u8 *, 1) > 3U) {
                M2C_FIELD(data_ov001_02259d58, u8 *, 1) = 0U;
                M2C_FIELD(data_ov001_02259d58, u8 *, 0) = (u8) (M2C_FIELD(data_ov001_02259d58, u8 *, 0) + 1);
            }
            M2C_FIELD(data_ov001_02259d58, s8 *, 0xC2) = 8;
        } else if (M2C_FIELD(data_ov001_02259d58, s8 *, 0xC2) == -1) {
            M2C_FIELD(data_ov001_02259d58, s8 *, 0xC2) = 0;
        }
    }
    temp_r6 = data_ov001_02259d58;
    if ((M2C_FIELD(temp_r6, u8 *, 1) == M2C_FIELD(func_0200c0bc(), s8 *, 4)) &&
        (M2C_FIELD(temp_r6, u8 *, 0) == M2C_FIELD(func_0200c0bc(), u16 *, 0xA))) {
        M2C_FIELD(temp_r6, s8 *, 0xC1) = -1;
    } else {
        if (M2C_FIELD(func_ov001_021315a4(), u16 *, 4) == 2) {
            var_r9 = func_ov001_021315b0(0x6A, 0xA8, 0x10, 0xC, 2);
        }
        if (data_0205a7b8 & 0x200) {
            var_r9 = 1;
        }
        if ((var_r8 == 0) && (var_r9 != 0)) {
            temp_r0 = M2C_FIELD(data_ov001_02259d58, u8 *, 1);
            if (temp_r0 == 0) {
                if (M2C_FIELD(data_ov001_02259d58, u8 *, 0) != 0) {
                    M2C_FIELD(data_ov001_02259d58, u8 *, 1)    = 3U;
                    var_r7                                     = 1;
                    M2C_FIELD(data_ov001_02259d58, u8 *, 0)    = (u8) (M2C_FIELD(data_ov001_02259d58, u8 *, 0) - 1);
                    M2C_FIELD(data_ov001_02259d58, s8 *, 0xC1) = 8;
                }
            } else {
                M2C_FIELD(data_ov001_02259d58, u8 *, 1)    = (u8) (temp_r0 - 1);
                M2C_FIELD(data_ov001_02259d58, s8 *, 0xC1) = 8;
                var_r7                                     = 1;
            }
        } else if (M2C_FIELD(data_ov001_02259d58, s8 *, 0xC1) == -1) {
            M2C_FIELD(data_ov001_02259d58, s8 *, 0xC1) = 0;
        }
    }
    if (var_r7 == 0) {
        return;
    }
    func_ov001_02130b54(0x6A);
    func_ov001_02157ad0();
    M2C_FIELD(data_ov001_02259d58, s8 *, 0xD4) = 3;
    func_ov001_02159500(0);
    func_ov001_021581ac();
}
