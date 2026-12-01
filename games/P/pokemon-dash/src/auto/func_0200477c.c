/* compiler: 1.2/b56 */
#include "m2c.h"

void func_0200477c(void **arg0, void **arg1) {
    void *t;

    *arg0 = *arg1;
    t     = *arg0;
    if (t != NULL) {
        *(s32 *) ((u8 *) t + 4) += 1;
    }
}
