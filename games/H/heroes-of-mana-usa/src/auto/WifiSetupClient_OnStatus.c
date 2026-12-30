#include "m2c.h"
typedef struct {
    s32 f0, f1, f2;
} SC1;

extern void *data_ov123_020e45d8;

void WifiSetupClient_OnStatus(void *arg0) {
    *(SC1 *) ((u8 *) data_ov123_020e45d8 + 0) = *(SC1 *) ((u8 *) arg0 + 0);
}
