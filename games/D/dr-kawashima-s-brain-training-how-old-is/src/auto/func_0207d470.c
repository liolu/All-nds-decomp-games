/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0207d3f4();
extern s16 data_020e0638;
extern s16 data_020e0644;
extern s32 data_020e0654;
extern s32 data_020e065c;
extern s32 data_020e0668;
extern s32 data_020e067c;
extern s32 data_020e0680;
extern u16 data_020e06e0;

s32 func_0207d470(void) {
    data_020e0668                       = 0;
    data_020e067c                       = 0;
    data_020e0680                       = 0;
    data_020e0644                       = 0;
    data_020e0638                       = 1;
    data_020e065c                       = 0;
    M2C_FIELD(&data_020e06e0, s32 *, 0) = 0;
    M2C_FIELD(&data_020e06e0, s16 *, 4) = 0;
    data_020e0654                       = 0;
    if (func_0207d3f4() != 0) {
        return 1;
    }
    return 0;
}
