/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208efd4();                         /* extern */
s32 func_0208f348();                   /* extern */
M2C_UNK func_020916c4();                            /* extern */
M2C_UNK func_02092784();                         /* extern */
extern M2C_UNK data_020dae80;

s32 func_020923b4(void) {
    s32 temp_r0;

    M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 8), s16 *, 0x528) = 0;
    M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 8), s16 *, 0x52A) = 0;
    M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 8), s16 *, 0x526) = 0;
    M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 8), s16 *, 0x548) = 0;
    func_02092784(0xA);
    if (M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 0xC), s32 *, 0x1320) == 0) {
        do {
            temp_r0 = func_0208f348(M2C_FIELD(&data_020dae80, s32 *, 4),
                                    M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 8), s32 *, 0x508),
                                    M2C_FIELD(&data_020dae80, u16 *, 0));
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            return 8;
        }
        func_0208efd4(M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 8), s32 *, 0x508));
        M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 8), s8 *, 0x50D) = 1;
        return 0;
    }
    func_0208efd4(M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 8), s32 *, 0x508));
    M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 8), s8 *, 0x50D) = 1;
    func_020916c4();
    return 0;
}
