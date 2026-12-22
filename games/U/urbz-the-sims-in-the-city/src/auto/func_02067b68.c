/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02000e54();             /* extern */
M2C_UNK func_02000ec8();             /* extern */
M2C_UNK func_020032d4();             /* extern */
M2C_UNK func_02067430();                            /* extern */
M2C_UNK func_020675f4();                            /* extern */
M2C_UNK func_02068748();                         /* extern */

void func_02067b68(void *arg0) {
    u8 temp_r1;
    u8 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x104);
    switch ((s32) temp_r1) {                        /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            func_02000ec8(arg0, 2);
            break;
        case 3:                                         /* switch 1 */
            func_02000e20(arg0, 0);
            break;
        case 15:                                        /* switch 1 */
            temp_r1_2 = M2C_FIELD(arg0, u8 *, 0x105);
            switch (temp_r1_2) {                        /* switch 2; irregular */
                case 0x0:                                   /* switch 2 */
                    func_02000e54(arg0, 0x38);
                    break;
                case 0x38:                                  /* switch 2 */
                    func_020675f4();
                    break;
            }
            break;
        case 18:                                        /* switch 1 */
            func_02067430();
            break;
    }
    func_020032d4(arg0, 4);
    if (M2C_FIELD(arg0, u8 *, 0x13A) != 1) {
        return;
    }
    func_02068748(M2C_FIELD(arg0, s32 *, 0x11C));
}
