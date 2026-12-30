#include "m2c.h"

s32 strcmp(s32, s32);

s32 gpiCheckProfileForUser(void *connection, void *profile, void *data) {
    void *user;

    user = M2C_FIELD(profile, void **, 0xC);
    if ((user != NULL) && (strcmp(M2C_FIELD(data, s32 *, 0), M2C_FIELD(user, s32 *, 0)) == 0) &&
        (strcmp(M2C_FIELD(data, s32 *, 4), M2C_FIELD(user, s32 *, 8)) == 0)) {
        *M2C_FIELD(data, void ***, 8) = profile;
        M2C_FIELD(data, s32 *, 0xC)   = 1;
        return 0;
    }
    return 1;
}
