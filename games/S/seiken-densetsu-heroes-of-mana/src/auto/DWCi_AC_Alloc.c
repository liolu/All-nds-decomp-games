/* compiler: 1.2/sp3 */
#include "m2c.h"
void *DWCi_AC_GetWork(s32);
s32 DWCi_AC_Alloc(s32 arg0, void *arg1) {
    u8 *p;
    p = DWCi_AC_GetWork(1);
    if (p[8] & arg0) {
        return 0;
    }
    p[8] |= arg0;
    return (*(s32(**)(s32, void *)) p)(arg0, arg1);
}
