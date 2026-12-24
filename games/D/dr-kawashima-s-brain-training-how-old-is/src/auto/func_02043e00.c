/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02000bac();
void func_02000bb8();
void func_02003380();
extern u8 data_020dd96c;

void func_02043e00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp8[5];

    if (data_020dd96c != 0) {
        func_02000bac(sp8, 0, -0x1000);
        func_02000bb8(sp8, arg2, sp8);
        switch (arg1) {                             /* switch 1; irregular */
            case 2:                                     /* switch 1 */
                func_02003380(0x04000020, sp8, 0x80, 0x60, 0 - arg3, 0 - arg4);
                return;
            case 3:                                     /* switch 1 */
                func_02003380(0x04000030, sp8, 0x80, 0x60, 0 - arg3, 0 - arg4);
                return;
        }
    } else {
        switch (arg1) {                             /* switch 2; irregular */
            case 2:                                     /* switch 2 */
                func_02003380(0x04000020, arg2, 0x80, 0x60, arg3, arg4);
                return;
            case 3:                                     /* switch 2 */
                func_02003380(0x04000030, arg2, 0x80, 0x60, arg3, arg4);
                return;
        }
    }
}
