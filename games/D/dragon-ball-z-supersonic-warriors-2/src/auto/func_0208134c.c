/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0207c074();                                /* extern */
extern M2C_UNK data_020d8fd0;
extern M2C_UNK data_020d8fd8;

void func_0208134c(void) {
    if (func_0207c074() <= 0x19) {
        switch (M2C_FIELD(&data_020d8fd0, u8 *, 7)) { /* switch 1; irregular */
            case 0:                                     /* switch 1 */
                M2C_FIELD(&data_020d8fd0, s16 *, 0) = 0;
                M2C_FIELD(&data_020d8fd0, s16 *, 2) = -0x1B;
                break;
            case 1:                                     /* switch 1 */
                M2C_FIELD(&data_020d8fd0, s16 *, 0) = 0;
                M2C_FIELD(&data_020d8fd0, s16 *, 2) = -0x43;
                break;
            case 2:                                     /* switch 1 */
                M2C_FIELD(&data_020d8fd0, s16 *, 0) = 0;
                M2C_FIELD(&data_020d8fd0, s16 *, 2) = -0x6B;
                break;
            default:                                    /* switch 1 */
                M2C_FIELD(&data_020d8fd0, s16 *, 0) = 0;
                M2C_FIELD(&data_020d8fd0, s16 *, 2) = -0x1B;
                break;
        }
        *(s32 *) 0x04001018 =
            (M2C_FIELD(&data_020d8fd0, s16 *, 0) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(&data_020d8fd0, s16 *, 2) << 0x10));
        return;
    }
    switch (M2C_FIELD(&data_020d8fd8, u8 *, 7)) {   /* switch 2; irregular */
        case 0:                                         /* switch 2 */
            M2C_FIELD(&data_020d8fd8, s16 *, 0) = 0;
            M2C_FIELD(&data_020d8fd8, s16 *, 2) = -0x24;
            break;
        case 1:                                         /* switch 2 */
            M2C_FIELD(&data_020d8fd8, s16 *, 0) = 0;
            M2C_FIELD(&data_020d8fd8, s16 *, 2) = -0x5D;
            break;
        default:                                        /* switch 2 */
            M2C_FIELD(&data_020d8fd8, s16 *, 0) = 0;
            M2C_FIELD(&data_020d8fd8, s16 *, 2) = -0x24;
            break;
    }
    *(M2C_UNK *) 0x04001018 =
        (s32) ((M2C_FIELD(&data_020d8fd8, s16 *, 0) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(&data_020d8fd8, s16 *, 2) << 0x10)));
}
