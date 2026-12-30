/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableNew(s32, s32, s32 *, s32 *, s32 *);
extern s32 gpiProfilesTableFree;
extern s32 gpiProfilesTableCompare;
extern s32 gpiProfilesTableHash;

s32 gpiInitProfiles(void **connection) {
    void *iconnection;

    iconnection                          = *connection;
    M2C_FIELD(iconnection, s32 *, 0x430) = 0;
    M2C_FIELD(iconnection, s32 *, 0x42C) = 0;
    M2C_FIELD(iconnection, s32 *, 0x428) =
        TableNew(0x1C, 4, &gpiProfilesTableHash, &gpiProfilesTableCompare, &gpiProfilesTableFree);
    if (M2C_FIELD(iconnection, s32 *, 0x428) != 0) {
        return 1;
    }
    return 0;
}
