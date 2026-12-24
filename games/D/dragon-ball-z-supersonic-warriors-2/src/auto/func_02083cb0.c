/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020c89d8;
extern M2C_UNK data_020d90a8;
extern M2C_UNK data_020d90ec;

void func_02083cb0(void) {
    switch (M2C_FIELD(&data_020d90a8, u8 *, 7)) {   /* irregular */
        case 0:
            M2C_FIELD(&data_020d90a8, u8 *, 6) = (u8) (M2C_FIELD(&data_020d90a8, u8 *, 6) + 1);
            if ((u32) M2C_FIELD(&data_020d90a8, u8 *, 6) >= 0xAU) {
                M2C_FIELD(&data_020d90a8, u8 *, 6) = 9U;
                M2C_FIELD(&data_020d90a8, u8 *, 7) = 1U;
            }
            break;
        case 1:
            M2C_FIELD(&data_020d90a8, u8 *, 6) = (u8) (M2C_FIELD(&data_020d90a8, u8 *, 6) - 1);
            if (M2C_FIELD(&data_020d90a8, u8 *, 6) == 0xFF) {
                M2C_FIELD(&data_020d90a8, u8 *, 6) = 0U;
                M2C_FIELD(&data_020d90a8, u8 *, 7) = 0U;
            }
            break;
    }
    M2C_FIELD(M2C_FIELD(&data_020d90ec, void **, 4), u16 *, 0xA) =
        (u16) * ((u16 *) ((s8 *) &data_020c89d8 + (M2C_FIELD(&data_020d90a8, u8 *, 6) * 2)));
}
