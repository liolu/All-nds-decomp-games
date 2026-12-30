#include "m2c.h"
typedef struct {
    u16 f0, f1, f2, f3;
} SC1;

void WifiSetupRankEntry_GetDate(void *entry, void *date) {
    *(SC1 *) ((u8 *) entry + 0) = *(SC1 *) ((u8 *) date + 20);
}
