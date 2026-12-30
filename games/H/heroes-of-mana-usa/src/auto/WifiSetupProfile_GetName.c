#include "m2c.h"

typedef struct {
    s32 v[6];
} Blk24;

void WifiSetupProfile_GetName(void *self, void *nameOut) {
    *(Blk24 *) self = *(Blk24 *) ((u8 *) nameOut + 8);
}
