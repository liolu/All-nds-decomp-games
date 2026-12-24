/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202dcb0();
s32 func_0202d308();
extern s32 data_0210c8ec;
extern void *data_0210c8f0;
extern M2C_UNK data_0210c900;

void func_02037d78(void) {
    s16 temp_r1;
    s32 temp_r0;
    u16 var_r1;

    temp_r1 = M2C_FIELD(data_0210c8f0, s16 *, 0x24);
    if ((temp_r1 & 8) && !(temp_r1 & 0x40)) {
        if (temp_r1 & 0x10) {
            func_0202dcb0(4, data_0210c8ec);
            M2C_FIELD(data_0210c8f0, s16 *, 0x24) = (s16) (M2C_FIELD(data_0210c8f0, s16 *, 0x24) & 0xFFEF);
        }
        temp_r0 = M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), u16 *, 0xC) - 0x199;
        if (temp_r0 >= 0) {
            var_r1 = (u16) temp_r0;
        } else {
            var_r1 = 0;
        }
        M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), u16 *, 0xC) = var_r1;
        M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), u16 *, 0xE) =
            (u16) M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), u16 *, 0xC);
        if (M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), u16 *, 0xC) != 0) {
            return;
        }
        M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), s16 *, 0x1A) = 0;
        M2C_FIELD(data_0210c8f0, s16 *, 0x24) = (s16) (M2C_FIELD(data_0210c8f0, s16 *, 0x24) & 0xFFF7);
        M2C_FIELD(data_0210c8f0, s16 *, 0x24) = (s16) (M2C_FIELD(data_0210c8f0, s16 *, 0x24) & 0xFFFB);
        M2C_FIELD(data_0210c8f0, s16 *, 0x24) = (s16) (M2C_FIELD(data_0210c8f0, s16 *, 0x24) | 0x40);
        return;
    }
    if (!(temp_r1 & 4)) {
        return;
    }
    if (temp_r1 & 0x10) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), u16 *, 0xC) =
        (u16) (M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), u16 *, 0xC) + 0x199);
    M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), u16 *, 0xE) =
        (u16) M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), u16 *, 0xC);
    if ((u32) M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), u16 *, 0xC) < 0x1000U) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), u16 *, 0xE) = 0x1000U;
    M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), u16 *, 0xC) =
        (u16) M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 0x14), u16 *, 0xE);
    data_0210c8ec                         = func_0202d308(4, 0x1E, 0x7A, 0, M2C_FIELD(data_0210c8f0, s32 *, 0x20),
                                                          M2C_FIELD(data_0210c8f0, s32 *, 0x1C), 0, 0xE, 0);
    M2C_FIELD(data_0210c8f0, s16 *, 0x24) = (s16) (M2C_FIELD(data_0210c8f0, s16 *, 0x24) | 0x10);
}
