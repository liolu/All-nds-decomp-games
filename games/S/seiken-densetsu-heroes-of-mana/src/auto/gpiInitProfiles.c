/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableNew(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK gpiProfilesTableFree;
extern M2C_UNK gpiProfilesTableCompare;
extern M2C_UNK gpiProfilesTableHash;

s32 gpiInitProfiles(void **arg0) {
    void *temp_r4;

    temp_r4                          = *arg0;
    M2C_FIELD(temp_r4, s32 *, 0x430) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x42C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x428) =
        TableNew(0x1C, 4, &gpiProfilesTableHash, &gpiProfilesTableCompare, &gpiProfilesTableFree);
    if (M2C_FIELD(temp_r4, s32 *, 0x428) != 0) {
        return 1;
    }
    return 0;
}
