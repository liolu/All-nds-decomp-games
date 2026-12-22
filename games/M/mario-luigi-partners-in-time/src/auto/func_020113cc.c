/* compiler: 1.2/base */
#include "m2c.h"

void func_020113cc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0x782) == 0) {
        switch (arg1) {                             /* switch 1; irregular */
            case 0:                                     /* switch 1 */
                *(s32 *) 0x04000014 = (arg2 & 0x1FF) | (0x01FF0000 & (arg3 << 0x10));
                return;
            case 1:                                     /* switch 1 */
                *(s32 *) 0x04000018 = (arg2 & 0x1FF) | (0x01FF0000 & (arg3 << 0x10));
                return;
            case 2:                                     /* switch 1 */
                *(s32 *) 0x0400001C = (arg2 & 0x1FF) | (0x01FF0000 & (arg3 << 0x10));
                return;
        }
    } else {
        switch (arg1) {                             /* switch 2; irregular */
            case 0:                                     /* switch 2 */
                *(s32 *) 0x04001014 = (arg2 & 0x1FF) | (0x01FF0000 & (arg3 << 0x10));
                return;
            case 1:                                     /* switch 2 */
                *(s32 *) 0x04001018 = (arg2 & 0x1FF) | (0x01FF0000 & (arg3 << 0x10));
                return;
            case 2:                                     /* switch 2 */
                *(s32 *) 0x0400101C = (arg2 & 0x1FF) | (0x01FF0000 & (arg3 << 0x10));
                return;
        }
    }
}
