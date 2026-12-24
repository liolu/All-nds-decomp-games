/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
    s32 f3;
    s32 f4;
} M2C_S20;

s32 func_0206e7e4(void *arg0, void *arg1) {
    void *temp_ip;

    if (arg0 == NULL) {
        return 0;
    }
    temp_ip                          = arg0 + 0x2E4;
    *(M2C_S20 *) ((s8 *) arg0 + 740) = *(M2C_S20 *) ((s8 *) arg1 + 0);

    return 1;
}
