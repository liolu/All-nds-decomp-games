#include "m2c.h"

typedef struct {
    s32 v[6];
} Blk24;

void WifiSetupProfile_GetName(void *arg0, void *arg1) {
    *(Blk24 *) arg0 = *(Blk24 *) ((u8 *) arg1 + 8);
}
