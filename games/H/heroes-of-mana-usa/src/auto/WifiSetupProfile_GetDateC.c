#include "m2c.h"
typedef struct {
    u16 f0, f1, f2, f3;
} SC1;

void WifiSetupProfile_GetDateC(void *self, void *dateOut) {
    *(SC1 *) ((u8 *) self + 0) = *(SC1 *) ((u8 *) dateOut + 1420);
}
