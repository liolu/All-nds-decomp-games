/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov024_02224698();
void func_ov024_022246fc();
void func_ov024_02224710();
void func_ov024_0222471c();
void func_ov024_022245c4(s32 arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = (u32) func_ov024_02224698(arg0, arg1);
    switch (temp_r0) {                              /* switch 1 */
        case 3:                                         /* switch 1 */
        case 6:                                         /* switch 1 */
        case 7:                                         /* switch 1 */
        case 8:                                         /* switch 1 */
        case 12:                                        /* switch 1 */
            return;
        default:                                        /* switch 1 */
        case 0:                                         /* switch 1 */
        case 1:                                         /* switch 1 */
        case 2:                                         /* switch 1 */
        case 4:                                         /* switch 1 */
        case 5:                                         /* switch 1 */
        case 9:                                         /* switch 1 */
        case 10:                                        /* switch 1 */
        case 11:                                        /* switch 1 */
            switch (temp_r0) {                          /* switch 2 */
                case 0:                                     /* switch 2 */
                case 1:                                     /* switch 2 */
                    func_ov024_022246fc(arg0, 1);
                    func_ov024_02224710(arg0, 0xA);
                    func_ov024_0222471c(arg0, 0x64);
                    return;
                case 2:                                     /* switch 2 */
                    func_ov024_022246fc(arg0, 0xA);
                    func_ov024_02224710(arg0, 0xA);
                    func_ov024_0222471c(arg0, 0x19);
                    return;
                case 4:                                     /* switch 2 */
                    func_ov024_022246fc(arg0, 0x32);
                    func_ov024_02224710(arg0, 0x14);
                    func_ov024_0222471c(arg0, 0x23);
                    return;
                case 5:                                     /* switch 2 */
                    func_ov024_022246fc(arg0, 0x2D);
                    func_ov024_02224710(arg0, 0x14);
                    func_ov024_0222471c(arg0, 0x1E);
                    return;
                default:                                    /* switch 2 */
                    func_ov024_022246fc(arg0, 0x1E);
                    func_ov024_02224710(arg0, 5);
                    func_ov024_0222471c(arg0, 0x64);
                    return;
            }
            break;
    }
}
