/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020888c0();                   /* extern */
M2C_UNK func_02088964();                   /* extern */
extern M2C_UNK data_020c5ec0;
extern M2C_UNK data_020c5f20;

void func_02088c08(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        switch (M2C_FIELD(&data_020c5ec0, u32 *, 0)) {
            case 0:
                M2C_FIELD(&data_020c5ec0, s32 *, 8) = 0;
                break;
            case 5:
                M2C_FIELD(&data_020c5ec0, s32 *, 8) = 0;
                break;
            case 3:
                M2C_FIELD(&data_020c5ec0, s32 *, 8) = 0;
                func_020888c0(&data_020c5f20);
                break;
            case 4:
                M2C_FIELD(&data_020c5ec0, s32 *, 8) = 0;
                func_02088964(&data_020c5f20);
                break;
            case 6:
                M2C_FIELD(&data_020c5ec0, s32 *, 8) = 0;
                break;
        }
    } else {
        M2C_FIELD(&data_020c5ec0, s32 *, 8) = 1;
    }
    M2C_FIELD(*M2C_FIELD(&data_020c5f20, void ***, 0xC), M2C_UNK(**)(void **, void *),
              0x14)(M2C_FIELD(&data_020c5f20, void ***, 0xC), arg0);
}
