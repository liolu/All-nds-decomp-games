/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02088efc();       /* extern */
M2C_UNK func_02088f58();                         /* extern */
M2C_UNK func_0208904c();                            /* extern */
s32 func_0208bbe8();                  /* extern */
extern void *data_020c752c;
extern M2C_UNK func_020896b8;

void func_02089804(void *arg0) {
    s32 temp_r0_2;
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 2);
    switch (temp_r0) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
            if (M2C_FIELD(data_020c752c, s32 *, 0x2260) == 0xC) {
                func_02088f58(0xA);
                func_0208904c();
                return;
            }
            temp_r0_2 = func_0208bbe8(&func_020896b8, 0);
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 8:                                     /* switch 2 */
                    func_02088f58(0xC);
                    func_02088efc(1, data_020c752c + 0x2140, 0, 0x8B4);
                    return;
                case 3:                                     /* switch 2 */
                    func_02088f58(0xA);
                    func_0208904c();
                    return;
                default:                                    /* switch 2 */
                    func_02088f58(0xB);
                    func_02088efc(7, data_020c752c + 0x2140, 0, 0x8C0);
                    return;
                case 2:                                     /* switch 2 */
                    return;
            }
            break;
        case 1:                                         /* switch 1 */
        case 3:                                         /* switch 1 */
            func_02088f58(0xA);
            func_0208904c();
            return;
        default:                                        /* switch 1 */
        case 2:                                         /* switch 1 */
        case 4:                                         /* switch 1 */
            func_02088f58(0xB);
            func_02088efc(7, data_020c752c + 0x2140, 0, 0x8D3);
            break;
    }
}
