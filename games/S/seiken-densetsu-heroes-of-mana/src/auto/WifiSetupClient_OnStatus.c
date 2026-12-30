#include "m2c.h"
typedef struct {
    s32 f0, f1, f2;
} SC1;

extern void *sClientWork;

void WifiSetupClient_OnStatus(void *status) {
    *(SC1 *) ((u8 *) sClientWork + 0) = *(SC1 *) ((u8 *) status + 0);
}
