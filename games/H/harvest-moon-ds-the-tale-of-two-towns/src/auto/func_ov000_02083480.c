/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02015dc0(); /* extern */
M2C_UNK func_ov000_020830dc();               /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
extern M2C_UNK data_ov000_0208ed40;
extern M2C_UNK func_ov000_02083514;

s32 func_ov000_02083480(void) {
    if ((u32) (M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), s32 *, 0x40) - 4) <= 2U) {
        return 1;
    }
    func_ov000_020830dc(4);
    if (func_02015dc0(&func_ov000_02083514, M2C_FIELD(&data_ov000_0208ed40, void **, 4) + 0x1060,
                      (u16) M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), s32 *, 0x12A4),
                      M2C_FIELD(&data_ov000_0208ed40, void **, 4) + 0xF80,
                      (s32) (u16) M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), s32 *, 0x12A0), 1) == 2) {
        return 1;
    }
    func_ov000_02083158();
    return 0;
}
