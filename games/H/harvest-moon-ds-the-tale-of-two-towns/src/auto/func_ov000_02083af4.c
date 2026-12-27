/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_020830dc();               /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
s32 func_ov000_02083a54();                       /* extern */
extern M2C_UNK data_ov000_0208c5b0;
extern M2C_UNK data_ov000_0208ed40;

void func_ov000_02083af4(void *arg0) {
    s32 temp_r0_2;
    u16 temp_ip;
    u16 temp_r0;
    u16 temp_r2;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov000_02083158();
        func_ov000_020830dc(9);
        return;
    }
    if (M2C_FIELD(&data_ov000_0208ed40, M2C_UNK(**)(M2C_UNK, M2C_UNK *, u16, u16), 0) != NULL) {
        M2C_FIELD(&data_ov000_0208ed40, M2C_UNK(**)(M2C_UNK, M2C_UNK *, u16, u16),
                  0)(0x08000000, &data_ov000_0208c5b0, M2C_FIELD(arg0, u16 *, 8), M2C_FIELD(arg0, u16 *, 0xA));
    }
    temp_ip = M2C_FIELD(arg0, u16 *, 0xA);
    temp_r0 = M2C_FIELD(arg0, u16 *, 8);
    temp_r2 = M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), u16 *, 0x5E);
    if ((u32) temp_r2 > (u32) temp_ip) {
        M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), u16 *, 0x5E) = temp_ip;
        M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), u16 *, 0x60) = (u16) (1 << (temp_r0 - 1));
    } else if (temp_r2 == temp_ip) {
        M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), u16 *, 0x60) =
            (u16) (M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), u16 *, 0x60) | (u16) (1 << (temp_r0 - 1)));
    }
    temp_r0_2 = func_ov000_02083a54((u16) (temp_r0 + 1));
    if (temp_r0_2 == 0x18) {
        func_ov000_020830dc(7);
        return;
    }
    if (temp_r0_2 == 2) {
        return;
    }
    func_ov000_020830dc(9);
}
