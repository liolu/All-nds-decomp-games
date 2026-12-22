/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207d144();                    /* extern */
M2C_UNK func_0207d254();               /* extern */
extern s32 data_022cae3c;

void func_0207bca4(void *arg0) {
    u16 temp_r0;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 4);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 7:                                         /* switch 1 */
            return;
        case 21:                                        /* switch 1 */
            switch (data_022cae3c) {                    /* switch 2; irregular */
                case 4:                                     /* switch 2 */
                    func_0207d254(M2C_FIELD(arg0, u16 *, 0x12), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u16 *, 0x10));
                    return;
                case 5:                                     /* switch 2 */
                    func_0207d144(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u16 *, 0x10));
                    return;
            }
            break;
        case 9:                                         /* switch 1 */
            switch (data_022cae3c) {                    /* switch 3; irregular */
                case 4:                                     /* switch 3 */
                    func_0207d254(M2C_FIELD(arg0, u16 *, 0x12), 0, 0U);
                    return;
                case 5:                                     /* switch 3 */
                    func_0207d144(0, 0U);
                    return;
            }
            break;
    }
}
