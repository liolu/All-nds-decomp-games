/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210b9b4();       /* extern */
M2C_UNK func_0210ba10();                         /* extern */
M2C_UNK func_0210bb04();                            /* extern */
s32 func_0211c168();                  /* extern */
extern void *data_0216302c;
extern M2C_UNK func_0210c170;

void func_0210c2bc(void *arg0) {
    s32 temp_r0_2;
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 2);
    switch (temp_r0) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
            if (M2C_FIELD(data_0216302c, s32 *, 0x2260) == 0xC) {
                func_0210ba10(0xA);
                func_0210bb04();
                return;
            }
            temp_r0_2 = func_0211c168(&func_0210c170, 0);
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 8:                                     /* switch 2 */
                    func_0210ba10(0xC);
                    func_0210b9b4(1, data_0216302c + 0x2140, 0, 0x8B4);
                    return;
                case 3:                                     /* switch 2 */
                    func_0210ba10(0xA);
                    func_0210bb04();
                    return;
                default:                                    /* switch 2 */
                    func_0210ba10(0xB);
                    func_0210b9b4(7, data_0216302c + 0x2140, 0, 0x8C0);
                    return;
                case 2:                                     /* switch 2 */
                    return;
            }
            break;
        case 1:                                         /* switch 1 */
        case 3:                                         /* switch 1 */
            func_0210ba10(0xA);
            func_0210bb04();
            return;
        default:                                        /* switch 1 */
        case 2:                                         /* switch 1 */
        case 4:                                         /* switch 1 */
            func_0210ba10(0xB);
            func_0210b9b4(7, data_0216302c + 0x2140, 0, 0x8D3);
            break;
    }
}
