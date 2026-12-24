/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();                        /* extern */
M2C_UNK func_ov011_022242b0();           /* extern */
M2C_UNK func_ov011_022242bc();           /* extern */
M2C_UNK func_ov011_02224704();      /* extern */
M2C_UNK func_ov011_02224714();           /* extern */

void func_ov011_02224488(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0xC0);
    switch (temp_r0) {                              /* switch 1 */
        case 1:                                         /* switch 1 */
            temp_r0_2 = func_020b7774(0, 3);
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    func_ov011_02224704(arg0 + 0x1C, 5, 0x1E);
                    func_ov011_022242b0(arg0 + 0x1C, func_020b7774(0x1E, 0x32));
                    func_ov011_022242bc(arg0 + 0x1C, func_020b7774(0x19, 0x28));
                    break;
                case 1:                                     /* switch 2 */
                    func_ov011_02224704(arg0 + 0x1C, 2, 0x1E);
                    func_ov011_022242b0(arg0 + 0x1C, func_020b7774(0x2D, 0x46));
                    func_ov011_022242bc(arg0 + 0x1C, func_020b7774(0x1E, 0x37));
                    break;
                case 2:                                     /* switch 2 */
                    func_ov011_02224704(arg0 + 0x1C, 1, 0x1E);
                    func_ov011_022242b0(arg0 + 0x1C, func_020b7774(0x32, 0x46));
                    func_ov011_022242bc(arg0 + 0x1C, func_020b7774(0x19, 0x28));
                    break;
            }
            break;
        case 2:                                         /* switch 1 */
            temp_r0_3 = func_020b7774(0, 3);
            switch (temp_r0_3) {                        /* switch 3; irregular */
                case 0:                                     /* switch 3 */
                    func_ov011_02224704(arg0 + 0x1C, 6, 0x1E);
                    func_ov011_022242b0(arg0 + 0x1C, func_020b7774(0x2D, 0x4B));
                    func_ov011_022242bc(arg0 + 0x1C, func_020b7774(0x1E, 0x3C));
                    break;
                case 1:                                     /* switch 3 */
                    func_ov011_02224704(arg0 + 0x1C, 7, 0x1E);
                    func_ov011_022242b0(arg0 + 0x1C, func_020b7774(0x32, 0x50));
                    func_ov011_022242bc(arg0 + 0x1C, func_020b7774(0x19, 0x28));
                    break;
                case 2:                                     /* switch 3 */
                    func_ov011_02224704(arg0 + 0x1C, 8, 0x1E);
                    func_ov011_022242b0(arg0 + 0x1C, func_020b7774(0x2D, 0x46));
                    func_ov011_022242bc(arg0 + 0x1C, func_020b7774(0x1E, 0x32));
                    break;
            }
            break;
        case 3:                                         /* switch 1 */
            temp_r0_4 = func_020b7774(0, 3);
            switch (temp_r0_4) {                        /* switch 4; irregular */
                case 0:                                     /* switch 4 */
                    func_ov011_02224704(arg0 + 0x1C, 9, 0x1E);
                    func_ov011_022242b0(arg0 + 0x1C, func_020b7774(0x32, 0x55));
                    func_ov011_022242bc(arg0 + 0x1C, func_020b7774(0x19, 0x28));
                    break;
                case 1:                                     /* switch 4 */
                    func_ov011_02224704(arg0 + 0x1C, 0xA, 0x1E);
                    func_ov011_022242b0(arg0 + 0x1C, func_020b7774(0x32, 0x55));
                    func_ov011_022242bc(arg0 + 0x1C, func_020b7774(0x19, 0x28));
                    break;
                case 2:                                     /* switch 4 */
                    func_ov011_02224704(arg0 + 0x1C, 0xE, 0x1E);
                    func_ov011_022242b0(arg0 + 0x1C, func_020b7774(0x32, 0x55));
                    func_ov011_022242bc(arg0 + 0x1C, func_020b7774(0x19, 0x28));
                    break;
            }
            break;
        case 4:                                         /* switch 1 */
            func_ov011_02224704(arg0 + 0x1C, 0x10, -1);
            func_ov011_022242b0(arg0 + 0x1C, func_020b7774(0x28, 0x3C));
            func_ov011_022242bc(arg0 + 0x1C, func_020b7774(0x28, 0x50));
            break;
    }
    if (M2C_FIELD(arg0, u32 *, 0xC0) != 4) {
        func_ov011_02224714(arg0 + 0x1C, 1);
        return;
    }
    func_ov011_02224714(arg0 + 0x1C, 0);
}
